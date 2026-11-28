/*
 * XREFs of IsDefaultVersion @ 0x1800305E8
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x18001D298 (CreateSortVersionDllTableEntry.c)
 *     SortCompareString @ 0x180030630 (SortCompareString.c)
 *     GetSortNode @ 0x180036E50 (GetSortNode.c)
 *     lstrcmpiW @ 0x180037110 (lstrcmpiW.c)
 *     StrStrIW @ 0x1800373C0 (StrStrIW.c)
 *     CompareStringA @ 0x1800375F0 (CompareStringA.c)
 *     CompareStringW @ 0x180038840 (CompareStringW.c)
 *     LCMapStringEx @ 0x180038BF0 (LCMapStringEx.c)
 *     SortFindString @ 0x180059530 (SortFindString.c)
 * Callees:
 *     DefaultSortVersion @ 0x180039440 (DefaultSortVersion.c)
 */

__int64 __fastcall IsDefaultVersion(__int64 a1)
{
  unsigned int v1; // edi
  int v2; // ebx

  v1 = 0;
  if ( !a1 )
    return 1LL;
  v2 = *(_DWORD *)(a1 + 4);
  LOBYTE(v1) = ((v2 ^ *(_DWORD *)(DefaultSortVersion() + 4)) & 0xFFFFFF00) == 0;
  return v1;
}
