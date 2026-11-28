/*
 * XREFs of DestroyCPHashNode @ 0x1800F48CC
 * Callers:
 *     SetupAnsiOemCodeHashNodes @ 0x180017FA4 (SetupAnsiOemCodeHashNodes.c)
 *     DestroyCodePageHashTable @ 0x1800F490C (DestroyCodePageHashTable.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800F8190 (NlsDestroyAnsiOemCodeHashNodes.c)
 * Callees:
 *     FreeLibrary @ 0x18002ACE0 (FreeLibrary.c)
 */

BOOLEAN __fastcall DestroyCPHashNode(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[8];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
