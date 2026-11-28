/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x180072C80
 * Callers:
 *     GetSortVersionHandle @ 0x180018554 (GetSortVersionHandle.c)
 *     DestroySortingGlobals @ 0x1800BA58C (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x18001BCD0 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
