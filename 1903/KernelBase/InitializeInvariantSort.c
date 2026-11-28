/*
 * XREFs of InitializeInvariantSort @ 0x18001C150
 * Callers:
 *     <none>
 * Callees:
 *     MakeSortHashNode @ 0x18001B130 (MakeSortHashNode.c)
 *     DefaultSortVersion @ 0x18003E8F0 (DefaultSortVersion.c)
 */

_BOOL8 __fastcall InitializeInvariantSort(PRTL_RUN_ONCE a1, PVOID a2, PVOID *a3)
{
  __int64 v4; // rax
  void *SortHashNode; // rax

  v4 = DefaultSortVersion(a1, a2);
  SortHashNode = (void *)MakeSortHashNode(&word_1801ADD88, v4, 0LL);
  *a3 = SortHashNode;
  g_pInvariantSort = (__int64)SortHashNode;
  return SortHashNode != 0LL;
}
