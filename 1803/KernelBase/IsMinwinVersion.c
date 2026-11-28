/*
 * XREFs of IsMinwinVersion @ 0x180018528
 * Callers:
 *     SortFindString @ 0x180011BC0 (SortFindString.c)
 *     GetSortNode @ 0x180011F20 (GetSortNode.c)
 *     StrStrIW @ 0x1800121D0 (StrStrIW.c)
 *     CompareStringA @ 0x180012400 (CompareStringA.c)
 *     SortCompareString @ 0x1800130E0 (SortCompareString.c)
 *     lstrcmpiW @ 0x180013400 (lstrcmpiW.c)
 *     CompareStringW @ 0x1800136B0 (CompareStringW.c)
 *     LCMapStringEx @ 0x180013B10 (LCMapStringEx.c)
 *     MakeSortHashNode @ 0x180018428 (MakeSortHashNode.c)
 * Callees:
 *     DefaultSortVersion @ 0x180013910 (DefaultSortVersion.c)
 */

__int64 __fastcall IsMinwinVersion(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // ecx

  v1 = 0;
  if ( a1 )
    v2 = *(_DWORD *)(a1 + 4);
  else
    v2 = DefaultSortVersion()[1];
  LOBYTE(v1) = (v2 & 0xFFFFFF00) == 256;
  return v1;
}
