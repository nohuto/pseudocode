/*
 * XREFs of GetInvariantSort @ 0x180011EDC
 * Callers:
 *     SortFindString @ 0x180011BC0 (SortFindString.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     StrStrIW @ 0x1800121D0 (StrStrIW.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     SortCompareString @ 0x1800130E0 (SortCompareString.c)
 *     lstrcmpiW @ 0x180013400 (lstrcmpiW.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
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
