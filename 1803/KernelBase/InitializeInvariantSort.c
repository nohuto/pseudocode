/*
 * XREFs of InitializeInvariantSort @ 0x18006BBB0
 * Callers:
 *     <none>
 * Callees:
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 *     MakeSortHashNode @ 0x180018428 (MakeSortHashNode.c)
 */

_BOOL8 __fastcall InitializeInvariantSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  int *v4; // rax
  void *SortHashNode; // rax

  v4 = DefaultSortVersion();
  SortHashNode = (void *)MakeSortHashNode((unsigned __int16 *)&word_1801874D4, (__int64)v4, 0LL);
  *a3 = SortHashNode;
  g_pInvariantSort = (__int64)SortHashNode;
  return SortHashNode != 0LL;
}
