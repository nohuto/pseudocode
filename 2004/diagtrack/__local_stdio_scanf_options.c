/*
 * XREFs of __local_stdio_scanf_options @ 0x18015D1B4
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18015D190 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18015D1D0 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18015E314 (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf_s @ 0x18015E7A0 (swscanf_s.c)
 *     _snwscanf_s @ 0x18015E7F4 (_snwscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
