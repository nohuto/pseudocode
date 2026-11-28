/*
 * XREFs of __local_stdio_printf_options @ 0x18000B3F4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000B3D0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000B420 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000C5EC (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x18000C87C (_vsnwprintf.c)
 *     vswprintf_s @ 0x18000C8E4 (vswprintf_s.c)
 *     _vscwprintf @ 0x18000C948 (_vscwprintf.c)
 *     swprintf_s @ 0x18000C998 (swprintf_s.c)
 *     _scwprintf @ 0x18000C9F0 (_scwprintf.c)
 *     _vsnprintf_s @ 0x18000CAF4 (_vsnprintf_s.c)
 *     _snprintf @ 0x18000CB64 (_snprintf.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
