/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x18007214C
 * Callers:
 *     EnsureSortVersionDllTableEntry @ 0x18009D288 (EnsureSortVersionDllTableEntry.c)
 *     DestroySortingGlobals @ 0x1800F9FE4 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x18002ACE0 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
