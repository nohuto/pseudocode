/*
 * XREFs of __local_stdio_printf_options @ 0x180105984
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x180105960 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1801059B0 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x18010685C (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18010699C (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x180106FC8 (_vsnwprintf.c)
 *     _vsnprintf @ 0x180107084 (_vsnprintf.c)
 *     _vsnprintf_s @ 0x1801070EC (_vsnprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
