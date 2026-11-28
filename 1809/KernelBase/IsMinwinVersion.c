/*
 * XREFs of IsMinwinVersion @ 0x180069854
 * Callers:
 *     SortCompareString @ 0x180030630 (SortCompareString.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     lstrcmpiW @ 0x180037110 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800373C0 (StrStrIW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     SortFindString @ 0x180059530 (SortFindString.c)
 *     MakeSortHashNode @ 0x180069750 (MakeSortHashNode.c)
 * Callees:
 *     DefaultSortVersion @ 0x180039440 (DefaultSortVersion.c)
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
