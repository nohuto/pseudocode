/*
 * XREFs of InitializeInvariantSort @ 0x180071D50
 * Callers:
 *     <none>
 * Callees:
 *     DefaultSortVersion @ 0x180023FF0 (DefaultSortVersion.c)
 *     MakeSortHashNode @ 0x180071D94 (MakeSortHashNode.c)
 */

_BOOL8 __fastcall InitializeInvariantSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  void *SortHashNode; // rax

  DefaultSortVersion();
  SortHashNode = (void *)MakeSortHashNode((unsigned __int16 *)&word_1801EB384);
  *a3 = SortHashNode;
  g_pInvariantSort = (__int64)SortHashNode;
  return SortHashNode != 0LL;
}
