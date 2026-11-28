/*
 * XREFs of vswprintf_s @ 0x18000CAC0
 * Callers:
 *     ??$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ @ 0x1801F1440 (--$swprintf_s@$0BA@@@YAHAEAY0BA@_WPEB_WZZ.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18000B4D4 (__local_stdio_printf_options.c)
 *     __stdio_common_vswprintf_s @ 0x18000C806 (__stdio_common_vswprintf_s.c)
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
