/*
 * XREFs of __local_stdio_printf_options @ 0x18015D17C
 * Callers:
 *     initialize_printf_standard_rounding @ 0x18015D160 (initialize_printf_standard_rounding.c)
 *     initialize_legacy_wide_specifiers @ 0x18015D190 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18015D1D0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18015E314 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x18015E5D0 (_vsnwprintf.c)
 *     vswprintf_s @ 0x18015E638 (vswprintf_s.c)
 *     _vscwprintf @ 0x18015E69C (_vscwprintf.c)
 *     swprintf_s @ 0x18015E6EC (swprintf_s.c)
 *     _scwprintf @ 0x18015E744 (_scwprintf.c)
 *     _vsnprintf_s @ 0x18015E848 (_vsnprintf_s.c)
 *     sprintf_s @ 0x18015E8B8 (sprintf_s.c)
 *     _snprintf @ 0x18015E910 (_snprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
