/*
 * XREFs of __local_stdio_printf_options @ 0x18016358C
 * Callers:
 *     initialize_printf_standard_rounding @ 0x180163570 (initialize_printf_standard_rounding.c)
 *     initialize_legacy_wide_specifiers @ 0x1801635A0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x1801635E0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x180164724 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x1801649D0 (_vsnwprintf.c)
 *     vswprintf_s @ 0x180164A38 (vswprintf_s.c)
 *     _vscwprintf @ 0x180164A9C (_vscwprintf.c)
 *     swprintf_s @ 0x180164AEC (swprintf_s.c)
 *     _scwprintf @ 0x180164B44 (_scwprintf.c)
 *     _vsnprintf_s @ 0x180164C48 (_vsnprintf_s.c)
 *     _snprintf @ 0x180164CB8 (_snprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
