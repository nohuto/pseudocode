/*
 * XREFs of IsDefaultVersion @ 0x18006D63C
 * Callers:
 *     CreateSortVersionDllTableEntry @ 0x18001AF24 (CreateSortVersionDllTableEntry.c)
 *     SortFindString @ 0x18003BC70 (SortFindString.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     lstrcmpiW @ 0x18003C350 (lstrcmpiW.c)
 *     StrStrIW @ 0x18003C630 (StrStrIW.c)
 *     SortCompareString @ 0x18003C860 (SortCompareString.c)
 *     CompareStringA @ 0x18003CBE0 (CompareStringA.c)
 *     CompareStringW @ 0x18003DB70 (CompareStringW.c)
 *     LCMapStringEx @ 0x18003DF20 (LCMapStringEx.c)
 * Callees:
 *     DefaultSortVersion @ 0x18003E8F0 (DefaultSortVersion.c)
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
