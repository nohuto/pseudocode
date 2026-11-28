/*
 * XREFs of _vsnwprintf @ 0x180106FC8
 * Callers:
 *     StringVPrintfWorkerW @ 0x180067D7C (StringVPrintfWorkerW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     StringCchPrintfW @ 0x180192C94 (StringCchPrintfW.c)
 *     StringVPrintfWorkerW_0 @ 0x18019D95C (StringVPrintfWorkerW_0.c)
 *     ?StringCbPrintfW@@YAJPEAG_KPEBGZZ @ 0x1802713FC (-StringCbPrintfW@@YAJPEAG_KPEBGZZ.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x180105984 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x180106E76 (_o___stdio_common_vswprintf_0.c)
 */

int __cdecl vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v8 | 1, Buffer, BufferCount, Format, 0LL, Args);
  if ( result < 0 )
    return -1;
  return result;
}
