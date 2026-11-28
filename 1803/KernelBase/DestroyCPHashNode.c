/*
 * XREFs of DestroyCPHashNode @ 0x1800B51D0
 * Callers:
 *     SetupAnsiOemCodeHashNodes @ 0x18000947C (SetupAnsiOemCodeHashNodes.c)
 *     DestroyCodePageHashTable @ 0x1800B5208 (DestroyCodePageHashTable.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800B87AC (NlsDestroyAnsiOemCodeHashNodes.c)
 * Callees:
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 */

BOOLEAN __fastcall DestroyCPHashNode(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[8];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
