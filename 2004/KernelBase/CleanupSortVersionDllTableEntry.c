/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x180080DCC
 * Callers:
 *     EnsureSortVersionDllTableEntry @ 0x180091CDC (EnsureSortVersionDllTableEntry.c)
 *     DestroySortingGlobals @ 0x1800D76A4 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x180015D20 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
