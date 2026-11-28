/*
 * XREFs of __local_stdio_printf_options @ 0x18011131C
 * Callers:
 *     initialize_printf_standard_rounding @ 0x180111300 (initialize_printf_standard_rounding.c)
 *     initialize_legacy_wide_specifiers @ 0x1801113C0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180111400 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x18011203C (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180112578 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x180112BA8 (_vsnwprintf.c)
 *     _vscwprintf @ 0x180112C10 (_vscwprintf.c)
 *     _vsnprintf @ 0x180112CB4 (_vsnprintf.c)
 *     _vsnprintf_s @ 0x180112D1C (_vsnprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
