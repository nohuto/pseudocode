/*
 * XREFs of IsMinwinVersion @ 0x180071EE4
 * Callers:
 *     LCMapStringEx @ 0x18001D3C0 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001EA30 (CompareStringA.c)
 *     lstrcmpW @ 0x180023260 (lstrcmpW.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
 *     lstrcmpiW @ 0x1800238D0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180023B50 (StrStrIW.c)
 *     CompareStringW @ 0x180023D80 (CompareStringW.c)
 *     SortCompareString @ 0x180027130 (SortCompareString.c)
 *     SortFindString @ 0x180052600 (SortFindString.c)
 *     MakeSortHashNode @ 0x180071D94 (MakeSortHashNode.c)
 * Callees:
 *     DefaultSortVersion @ 0x180023FF0 (DefaultSortVersion.c)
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
