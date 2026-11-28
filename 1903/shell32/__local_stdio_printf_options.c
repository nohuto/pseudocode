/*
 * XREFs of __local_stdio_printf_options @ 0x180105514
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x1801054F0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x180105540 (initialize_msvcrt_compatibility.c)
 *     sprintf_s @ 0x1801063EC (sprintf_s.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18010652C (__scrt_initialize_default_local_stdio_options.c)
 *     _vsnwprintf @ 0x180106B58 (_vsnwprintf.c)
 *     _vsnprintf @ 0x180106C14 (_vsnprintf.c)
 *     _vsnprintf_s @ 0x180106C7C (_vsnprintf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}
