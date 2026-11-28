/*
 * XREFs of _vscwprintf @ 0x180155D9C
 * Callers:
 *     ?vSprintf@CString@@QEAAJPEB_WPEAD@Z @ 0x180046738 (-vSprintf@CString@@QEAAJPEB_WPEAD@Z.c)
 *     ?JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_WPEAD@Z @ 0x1800D10DC (-JsonPushBackVPrintf@@YAHAEAVJsonBuilder@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     __local_stdio_printf_options @ 0x18015487C (__local_stdio_printf_options.c)
 *     _o___stdio_common_vswprintf_0 @ 0x180155B4E (_o___stdio_common_vswprintf_0.c)
 */

int __cdecl vscwprintf(const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v4; // rax
  int result; // eax

  v4 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v4 | 2, 0LL, 0LL, Format, 0LL, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}
