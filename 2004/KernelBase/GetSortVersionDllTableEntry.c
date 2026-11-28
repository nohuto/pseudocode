/*
 * XREFs of GetSortVersionDllTableEntry @ 0x18004054C
 * Callers:
 *     MakeSortHashNode @ 0x1800401C8 (MakeSortHashNode.c)
 *     EnsureSortVersionDllTableEntry @ 0x180091CDC (EnsureSortVersionDllTableEntry.c)
 *     DestroySortingGlobals @ 0x1800D76A4 (DestroySortingGlobals.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetSortVersionDllTableEntry(__int64 a1)
{
  int v1; // r8d
  char *i; // r9

  v1 = 0;
  for ( i = (char *)&g_pSortVersionDlls; ; i += 8 )
  {
    if ( !*(_QWORD *)i )
      return 0LL;
    if ( ((*(_DWORD *)(a1 + 4) ^ **(_DWORD **)i) & 0xFFFFFF00) == 0 )
      break;
    if ( ++v1 >= 10 )
      return 0LL;
  }
  return *(_QWORD *)i;
}
