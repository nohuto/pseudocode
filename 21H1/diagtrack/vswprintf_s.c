/*
 * XREFs of vswprintf_s @ 0x180164A38
 * Callers:
 *     ??$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ @ 0x1802479B8 (--$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18016358C (__local_stdio_printf_options.c)
 *     __stdio_common_vswprintf_s @ 0x18016485E (__stdio_common_vswprintf_s.c)
 */

int __cdecl vswprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v8, Buffer, BufferCount, Format, 0LL, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
