/*
 * XREFs of DestroyCPHashNode @ 0x1800CBEF4
 * Callers:
 *     SetupAnsiOemCodeHashNodes @ 0x18001CF08 (SetupAnsiOemCodeHashNodes.c)
 *     DestroyCodePageHashTable @ 0x1800CBF34 (DestroyCodePageHashTable.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800CFC78 (NlsDestroyAnsiOemCodeHashNodes.c)
 * Callees:
 *     FreeLibrary @ 0x180014AE0 (FreeLibrary.c)
 */

BOOLEAN __fastcall DestroyCPHashNode(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[8];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
