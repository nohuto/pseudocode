/*
 * XREFs of __local_stdio_printf_options @ 0x18015487C
 * Callers:
 *     initialize_printf_standard_rounding @ 0x180154860 (initialize_printf_standard_rounding.c)
 *     initialize_legacy_wide_specifiers @ 0x180154890 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1801548D0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180155A14 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x180155CD0 (_vsnwprintf.c)
 *     vswprintf_s @ 0x180155D38 (vswprintf_s.c)
 *     _vscwprintf @ 0x180155D9C (_vscwprintf.c)
 *     swprintf_s @ 0x180155DEC (swprintf_s.c)
 *     _scwprintf @ 0x180155E44 (_scwprintf.c)
 *     _vsnprintf_s @ 0x180155F48 (_vsnprintf_s.c)
 *     sprintf_s @ 0x180155FB8 (sprintf_s.c)
 *     _snprintf @ 0x180156010 (_snprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
