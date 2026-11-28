/*
 * XREFs of GetInvariantSort @ 0x180025CA0
 * Callers:
 *     LCMapStringEx @ 0x18001BC40 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001D2B0 (CompareStringA.c)
 *     lstrcmpW @ 0x1800217F0 (lstrcmpW.c)
 *     GetSortNode @ 0x180021B70 (GetSortNode.c)
 *     lstrcmpiW @ 0x180021E60 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800220E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022310 (CompareStringW.c)
 *     SortCompareString @ 0x1800256C0 (SortCompareString.c)
 *     SortFindString @ 0x18004D030 (SortFindString.c)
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
