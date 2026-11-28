/*
 * XREFs of IsDefaultVersion @ 0x1800FA0F8
 * Callers:
 *     LCMapStringEx @ 0x18001D3C0 (LCMapStringEx.c)
 *     CompareStringA @ 0x18001EA30 (CompareStringA.c)
 *     lstrcmpW @ 0x180023260 (lstrcmpW.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
 *     lstrcmpiW @ 0x1800238D0 (lstrcmpiW.c)
 *     StrStrIW @ 0x180023B50 (StrStrIW.c)
 *     CompareStringW @ 0x180023D80 (CompareStringW.c)
 *     SortCompareString @ 0x180027130 (SortCompareString.c)
 *     CreateSortVersionDllTableEntry @ 0x18003E130 (CreateSortVersionDllTableEntry.c)
 *     SortFindString @ 0x180052600 (SortFindString.c)
 * Callees:
 *     DefaultSortVersion @ 0x180023FF0 (DefaultSortVersion.c)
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
