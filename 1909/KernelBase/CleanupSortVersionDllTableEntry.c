/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x180082B48
 * Callers:
 *     GetSortVersionHandle @ 0x18001B4C4 (GetSortVersionHandle.c)
 *     DestroySortingGlobals @ 0x1800D0618 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x180017140 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
