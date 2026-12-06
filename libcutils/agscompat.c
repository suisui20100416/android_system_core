/*
 * AGS-W09: 华为 vendor HAL 兼容符号
 *
 * 官方 vendor/lib/libcutils.so 额外导出 isLogEnabled / switchDebugLog，
 * 华为 camera HAL（vendor/lib/libcamera_huawei_hal3.so）依赖 isLogEnabled。
 * CM 的 libcutils 无此符号，camera HAL dlopen 失败：
 *   cannot locate symbol "isLogEnabled" referenced by libcamera_huawei_hal3.so
 * 按官方实现（反汇编）：isLogEnabled 恒返回 1，switchDebugLog 为空函数。
 */
int isLogEnabled(void)
{
    return 1;
}

void switchDebugLog(void)
{
}
