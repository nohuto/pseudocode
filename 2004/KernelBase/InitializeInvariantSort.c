/*
 * XREFs of InitializeInvariantSort @ 0x18003FCD0
 * Callers:
 *     <none>
 * Callees:
 *     DefaultSortVersion @ 0x180022980 (DefaultSortVersion.c)
 *     MakeSortHashNode @ 0x1800401C8 (MakeSortHashNode.c)
 */

_BOOL8 __fastcall InitializeInvariantSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void *SortHashNode; // rax

  DefaultSortVersion();
  SortHashNode = (void *)MakeSortHashNode((unsigned __int16 *)&word_1801C45B0);
  *a3 = SortHashNode;
  g_pInvariantSort = (__int64)SortHashNode;
  return SortHashNode != 0LL;
}
