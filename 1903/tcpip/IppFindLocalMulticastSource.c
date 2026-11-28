/*
 * XREFs of IppFindLocalMulticastSource @ 0x1C019170C
 * Callers:
 *     IppRemoveSourcesFromMulticastGroup @ 0x1C0099B0C (IppRemoveSourcesFromMulticastGroup.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0099B7C (IppAddSourcesToMulticastGroup.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0191850 (IppMarkMulticastSourcesForQuery.c)
 * Callees:
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 */

_QWORD *__fastcall IppFindLocalMulticastSource(_QWORD *a1, const void *a2, unsigned int a3)
{
  _QWORD *v3; // rbx
  size_t v6; // rsi

  v3 = (_QWORD *)*a1;
  if ( (_QWORD *)*a1 == a1 )
    return 0LL;
  v6 = a3;
  while ( memcmp(v3 + 4, a2, v6) )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == a1 )
      return 0LL;
  }
  return v3;
}
