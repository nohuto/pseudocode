/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x1800807DC
 * Callers:
 *     EnsureSortVersionDllTableEntry @ 0x1800916EC (EnsureSortVersionDllTableEntry.c)
 *     DestroySortingGlobals @ 0x1800D7684 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x180015C30 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
