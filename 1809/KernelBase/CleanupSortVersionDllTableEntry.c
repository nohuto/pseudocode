/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x180069C10
 * Callers:
 *     GetSortVersionHandle @ 0x180069AF0 (GetSortVersionHandle.c)
 *     DestroySortingGlobals @ 0x1800D1B94 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x180014AE0 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
