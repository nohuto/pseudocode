/*
 * XREFs of __local_stdio_printf_options @ 0x18000B110
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000B0F0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000B120 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000C0B4 (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnprintf_s @ 0x18000C224 (_vsnprintf_s.c)
 *     _snprintf @ 0x18000C28C (_snprintf.c)
 *     _vsnwprintf @ 0x18000C2E4 (_vsnwprintf.c)
 *     vswprintf_s @ 0x18000C348 (vswprintf_s.c)
 *     _vscwprintf @ 0x18000C3A8 (_vscwprintf.c)
 *     swprintf_s @ 0x18000C3F0 (swprintf_s.c)
 *     _scwprintf @ 0x18000C444 (_scwprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
