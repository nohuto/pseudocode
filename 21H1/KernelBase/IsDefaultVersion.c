/*
 * XREFs of IsDefaultVersion @ 0x1800D7798
 * Callers:
 *     LCMapStringEx @ 0x18001BC40 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001D2B0 (CompareStringA.c)
 *     lstrcmpW @ 0x1800217F0 (lstrcmpW.c)
 *     GetSortNode @ 0x180021B70 (GetSortNode.c)
 *     lstrcmpiW @ 0x180021E60 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800220E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022310 (CompareStringW.c)
 *     SortCompareString @ 0x1800256C0 (SortCompareString.c)
 *     CreateSortVersionDllTableEntry @ 0x180040170 (CreateSortVersionDllTableEntry.c)
 *     SortFindString @ 0x18004D030 (SortFindString.c)
 * Callees:
 *     DefaultSortVersion @ 0x180022580 (DefaultSortVersion.c)
 */

__int64 __fastcall IsDefaultVersion(__int64 a1)
{
  unsigned int v1; // edi
  int v3; // ebx

  v1 = 0;
  if ( !a1 )
    return 1LL;
  v3 = *(_DWORD *)(a1 + 4);
  LOBYTE(v1) = ((v3 ^ DefaultSortVersion()[1]) & 0xFFFFFF00) == 0;
  return v1;
}
