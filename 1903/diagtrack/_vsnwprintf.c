/*
 * XREFs of _vsnwprintf @ 0x18000C87C
 * Callers:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x180003370 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     StringVPrintfWorkerW @ 0x1800345F8 (StringVPrintfWorkerW.c)
 *     StringVPrintfWorkerW_0 @ 0x18006A3BC (StringVPrintfWorkerW_0.c)
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WPEAD@Z @ 0x1801FC6E8 (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 *     RtlStringCbPrintfW @ 0x180287E54 (RtlStringCbPrintfW.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18000B3F4 (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x18000C71E (_o___stdio_common_vswprintf_0.c)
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
