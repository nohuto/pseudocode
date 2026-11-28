/*
 * XREFs of __local_stdio_printf_options @ 0x18000B5F4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000B5D0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000B620 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000C7EC (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x18000CA7C (_vsnwprintf.c)
 *     vswprintf_s @ 0x18000CAE4 (vswprintf_s.c)
 *     _vscwprintf @ 0x18000CB48 (_vscwprintf.c)
 *     swprintf_s @ 0x18000CB98 (swprintf_s.c)
 *     _scwprintf @ 0x18000CBF0 (_scwprintf.c)
 *     _vsnprintf_s @ 0x18000CCF4 (_vsnprintf_s.c)
 *     sprintf_s @ 0x18000CD64 (sprintf_s.c)
 *     _snprintf @ 0x18000CDBC (_snprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
