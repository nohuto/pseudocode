/*
 * XREFs of _snwscanf_s @ 0x180164BF4
 * Callers:
 *     ?UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z @ 0x180069C44 (-UtilCustomizeBuildLabEx@@YAJPEAVCString@@PEB_WK@Z.c)
 *     SiGetBootDeviceName @ 0x1802A0A64 (SiGetBootDeviceName.c)
 *     SiIsWinPeHardDiskZeroUfdBoot @ 0x1802A2790 (SiIsWinPeHardDiskZeroUfdBoot.c)
 * Callees:
 *     __local_stdio_scanf_options @ 0x1801635C4 (__local_stdio_scanf_options.c)
 *     _o___stdio_common_vswscanf_0 @ 0x18016486A (_o___stdio_common_vswscanf_0.c)
 */

int snwscanf_s(const wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  va_list va; // [rsp+78h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v6 | 1, Buffer, BufferCount, Format, 0LL, va);
}
