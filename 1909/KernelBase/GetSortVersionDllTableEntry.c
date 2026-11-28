/*
 * XREFs of GetSortVersionDllTableEntry @ 0x18001B5B4
 * Callers:
 *     MakeSortHashNode @ 0x18001B120 (MakeSortHashNode.c)
 *     GetSortVersionHandle @ 0x18001B4C4 (GetSortVersionHandle.c)
 *     DestroySortingGlobals @ 0x1800D0618 (DestroySortingGlobals.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall GetSortVersionDllTableEntry(__int64 a1)
{
  int v1; // r8d
  _QWORD *i; // r9

  v1 = 0;
  for ( i = g_pSortVersionDlls; ; ++i )
  {
    if ( !*i )
      return 0LL;
    if ( ((*(_DWORD *)(a1 + 4) ^ *(_DWORD *)*i) & 0xFFFFFF00) == 0 )
      break;
    if ( ++v1 >= 10 )
      return 0LL;
  }
  return (_DWORD *)*i;
}
