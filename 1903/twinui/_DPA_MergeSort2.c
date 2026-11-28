/*
 * XREFs of _DPA_MergeSort2 @ 0x180038EF4
 * Callers:
 *     _DPA_MergeSort @ 0x180038E38 (_DPA_MergeSort.c)
 *     _DPA_MergeSort2 @ 0x180038EF4 (_DPA_MergeSort2.c)
 * Callees:
 *     _DPA_MergeSort2 @ 0x180038EF4 (_DPA_MergeSort2.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _DPA_MergeThem @ 0x1804206A8 (_DPA_MergeThem.c)
 */

void __fastcall DPA_MergeSort2(SORTPARAMS *psp, int iFirst, int cItems)
{
  __int64 v4; // rbp

  v4 = iFirst;
  if ( cItems != 1 )
  {
    if ( cItems == 2 )
    {
      if ( psp->pfnCmp(psp->pp[iFirst], psp->pp[iFirst + 1], psp->lParam) > 0 )
      {
        *psp->ppT = psp->pp[v4];
        psp->pp[v4] = psp->pp[v4 + 1];
        psp->pp[v4 + 1] = *psp->ppT;
      }
    }
    else
    {
      DPA_MergeSort2(psp, iFirst, cItems / 2);
      DPA_MergeSort2(psp, cItems / 2 + v4, cItems - cItems / 2);
      DPA_MergeThem(psp, v4, cItems);
    }
  }
}
