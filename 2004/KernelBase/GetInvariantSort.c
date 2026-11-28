/*
 * XREFs of GetInvariantSort @ 0x1800260B4
 * Callers:
 *     LCMapStringEx @ 0x18001BD50 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001D3C0 (CompareStringA.c)
 *     lstrcmpW @ 0x180021BF0 (lstrcmpW.c)
 *     GetSortNode @ 0x180021F70 (GetSortNode.c)
 *     lstrcmpiW @ 0x180022260 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800224E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022710 (CompareStringW.c)
 *     SortCompareString @ 0x180025AC0 (SortCompareString.c)
 *     SortFindString @ 0x18004D5E0 (SortFindString.c)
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
