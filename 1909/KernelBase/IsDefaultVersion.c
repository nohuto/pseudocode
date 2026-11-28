/*
 * XREFs of IsDefaultVersion @ 0x180042898
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x18001AF14 (CreateSortVersionDllTableEntry.c)
 *     GetSortNode @ 0x18003C1A0 (GetSortNode.c)
 *     lstrcmpiW @ 0x18003C490 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C770 (StrStrIW.c)
 *     CompareStringA @ 0x18003C9A0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DC40 (CompareStringW.c)
 *     LCMapStringEx @ 0x18003DFF0 (LCMapStringEx.c)
 *     SortCompareString @ 0x1800428E0 (SortCompareString.c)
 *     SortFindString @ 0x1800521F0 (SortFindString.c)
 * Callees:
 *     DefaultSortVersion @ 0x18003E9C0 (DefaultSortVersion.c)
 */

__int64 __fastcall IsDefaultVersion(__int64 a1)
{
  unsigned int v1; // edi
  int v2; // ebx

  v1 = 0;
  if ( !a1 )
    return 1LL;
  v2 = *(_DWORD *)(a1 + 4);
  LOBYTE(v1) = ((v2 ^ DefaultSortVersion()[1]) & 0xFFFFFF00) == 0;
  return v1;
}
