/*
 * XREFs of __local_stdio_scanf_options @ 0x18000B4E4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000B4B0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000B500 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000C6BC (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf_s @ 0x18000CC28 (swscanf_s.c)
 *     _snwscanf_s @ 0x18000CC7C (_snwscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
