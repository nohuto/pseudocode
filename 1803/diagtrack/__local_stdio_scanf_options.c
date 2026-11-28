/*
 * XREFs of __local_stdio_scanf_options @ 0x18000B118
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000B0F0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000B120 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000C0B4 (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf_s @ 0x18000C498 (swscanf_s.c)
 *     _snwscanf_s @ 0x18000C4E8 (_snwscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
