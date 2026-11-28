/*
 * XREFs of __local_stdio_printf_options @ 0x18000B4D4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000B4B0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000B500 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000C6BC (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnprintf_s @ 0x18000C934 (_vsnprintf_s.c)
 *     sprintf_s @ 0x18000C9A4 (sprintf_s.c)
 *     _snprintf @ 0x18000C9FC (_snprintf.c)
 *     _vsnwprintf @ 0x18000CA58 (_vsnwprintf.c)
 *     vswprintf_s @ 0x18000CAC0 (vswprintf_s.c)
 *     _vscwprintf @ 0x18000CB24 (_vscwprintf.c)
 *     swprintf_s @ 0x18000CB74 (swprintf_s.c)
 *     _scwprintf @ 0x18000CBCC (_scwprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
