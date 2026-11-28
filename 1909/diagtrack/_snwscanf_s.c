/*
 * XREFs of _snwscanf_s @ 0x18000CCA0
 * Callers:
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z @ 0x1801E53B8 (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z.c)
 *     SiGetBootDeviceName @ 0x18028B364 (SiGetBootDeviceName.c)
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x18028CE00 (SiIsWinPeHardDiskZeroUfdBoot.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x18000B604 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x18000C942 (_o___stdio_common_vswscanf_0.c)
 */

int snwscanf_s(const wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v6 | 1, Buffer, BufferCount, Format, 0LL, va);
}
