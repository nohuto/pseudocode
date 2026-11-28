/*
 * XREFs of __local_stdio_scanf_options @ 0x18000B604
 * Callers:
 *     initialize_legacy_wide_specifiers @ 0x18000B5D0 (initialize_legacy_wide_specifiers.c)
 *     initialize_msvcrt_compatibility @ 0x18000B620 (initialize_msvcrt_compatibility.c)
 *     __scrt_initialize_default_local_stdio_options @ 0x18000C7EC (__scrt_initialize_default_local_stdio_options.c)
 *     swscanf_s @ 0x18000CC4C (swscanf_s.c)
 *     _snwscanf_s @ 0x18000CCA0 (_snwscanf_s.c)
 * Callees:
 *     <none>
 */

unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}
