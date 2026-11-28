/*
 * XREFs of DestroyCPHashNode @ 0x1800D1F6C
 * Callers:
 *     SetupAnsiOemCodeHashNodes @ 0x180011C98 (SetupAnsiOemCodeHashNodes.c)
 *     DestroyCodePageHashTable @ 0x1800D1FAC (DestroyCodePageHashTable.c)
 *     NlsDestroyAnsiOemCodeHashNodes @ 0x1800D5830 (NlsDestroyAnsiOemCodeHashNodes.c)
 * Callees:
 *     FreeLibrary @ 0x180015C30 (FreeLibrary.c)
 */

BOOLEAN __fastcall DestroyCPHashNode(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[8];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
