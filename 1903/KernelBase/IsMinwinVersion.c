/*
 * XREFs of IsMinwinVersion @ 0x18001B234
 * Callers:
 *     MakeSortHashNode @ 0x18001B130 (MakeSortHashNode.c)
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

__int64 __fastcall IsMinwinVersion(__int64 a1)
{
  unsigned int v1; // ebx
  int v2; // ecx

  v1 = 0;
  if ( a1 )
    v2 = *(_DWORD *)(a1 + 4);
  else
    v2 = *(_DWORD *)(DefaultSortVersion() + 4);
  LOBYTE(v1) = (v2 & 0xFFFFFF00) == 256;
  return v1;
}
