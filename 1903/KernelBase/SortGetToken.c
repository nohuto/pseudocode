/*
 * XREFs of SortGetToken @ 0x180074AA8
 * Callers:
 *     LCMapStringEx @ 0x18003DF20 (LCMapStringEx.c)
 * Callees:
 *     MakeSortHashNode @ 0x18001B130 (MakeSortHashNode.c)
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetSortNode @ 0x18003C060 (GetSortNode.c)
 *     FindSortHashNode @ 0x18003E940 (FindSortHashNode.c)
 *     VersionValue @ 0x180074B48 (VersionValue.c)
 */

__int64 __fastcall SortGetToken(__int16 *pszSrc, STRSAFE_LPCWSTR *a2, __int64 a3)
{
  DWORD v5; // eax
  __int64 SortNode; // rax
  DWORD v8; // ecx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v5 = VersionValue(&v9);
  if ( v5 )
  {
    v8 = v5;
    goto LABEL_12;
  }
  *a2 = 0LL;
  if ( !pszSrc || *pszSrc )
  {
    SortNode = (__int64)GetSortNode((__int64)pszSrc, v9, a2);
  }
  else
  {
    if ( FindSortHashNode(pszSrc, v9, (__int64 *)a2) )
      goto LABEL_5;
    SortNode = MakeSortHashNode((STRSAFE_LPCWSTR)pszSrc, v9, (__int64)a2);
  }
  if ( SortNode )
  {
LABEL_5:
    if ( *a2 )
      return *(unsigned int *)a2;
  }
  v8 = 87;
LABEL_12:
  SetLastError_0(v8);
  return 0LL;
}
