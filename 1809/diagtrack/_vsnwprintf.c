/*
 * XREFs of _vsnwprintf @ 0x18000CA58
 * Callers:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800034C0 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     StringVPrintfWorkerW @ 0x18003D2B4 (StringVPrintfWorkerW.c)
 *     StringVPrintfWorkerW_0 @ 0x1800825D4 (StringVPrintfWorkerW_0.c)
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WPEAD@Z @ 0x1801F3888 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18000B4D4 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x18000C7FA (_o___stdio_common_vswprintf_0.c)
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
