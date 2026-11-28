/*
 * XREFs of InitializeInvariantSort @ 0x180069710
 * Callers:
 *     <none>
 * Callees:
 *     DefaultSortVersion @ 0x180039440 (DefaultSortVersion.c)
 *     MakeSortHashNode @ 0x180069750 (MakeSortHashNode.c)
 */

_BOOL8 __fastcall InitializeInvariantSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void *SortHashNode; // rax

  DefaultSortVersion();
  SortHashNode = (void *)MakeSortHashNode((unsigned __int16 *)&word_1801AA044);
  *a3 = SortHashNode;
  g_pInvariantSort = (__int64)SortHashNode;
  return SortHashNode != 0LL;
}
