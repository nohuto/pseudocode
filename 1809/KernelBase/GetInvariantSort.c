/*
 * XREFs of GetInvariantSort @ 0x1800339EC
 * Callers:
 *     SortCompareString @ 0x180030630 (SortCompareString.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     lstrcmpiW @ 0x180037110 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800373C0 (StrStrIW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     SortFindString @ 0x180059530 (SortFindString.c)
 * Callees:
 *     <none>
 */

PVOID GetInvariantSort()
{
  PVOID result; // rax
  PVOID Context; // [rsp+30h] [rbp+8h] BYREF

  result = (PVOID)g_pInvariantSort;
  Context = (PVOID)g_pInvariantSort;
  if ( !g_pInvariantSort )
  {
    RtlRunOnceExecuteOnce(&g_pInvariantSortInit, InitializeInvariantSort, 0LL, &Context);
    return Context;
  }
  return result;
}
