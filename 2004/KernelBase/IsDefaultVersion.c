/*
 * XREFs of IsDefaultVersion @ 0x1800D77B8
 * Callers:
 *     LCMapStringEx @ 0x18001BD50 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001D3C0 (CompareStringA.c)
 *     lstrcmpW @ 0x180021BF0 (lstrcmpW.c)
 *     GetSortNode @ 0x180021F70 (GetSortNode.c)
 *     lstrcmpiW @ 0x180022260 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800224E0 (StrStrIW.c)
 *     CompareStringW @ 0x180022710 (CompareStringW.c)
 *     SortCompareString @ 0x180025AC0 (SortCompareString.c)
 *     CreateSortVersionDllTableEntry @ 0x180040580 (CreateSortVersionDllTableEntry.c)
 *     SortFindString @ 0x18004D5E0 (SortFindString.c)
 * Callees:
 *     DefaultSortVersion @ 0x180022980 (DefaultSortVersion.c)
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
