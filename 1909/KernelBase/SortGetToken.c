/*
 * XREFs of SortGetToken @ 0x1800753E8
 * Callers:
 *     LCMapStringEx @ 0x18003DFF0 (LCMapStringEx.c)
 * Callees:
 *     MakeSortHashNode @ 0x18001B120 (MakeSortHashNode.c)
 *     SetLastError_0 @ 0x180038E50 (SetLastError_0.c)
 *     GetSortNode @ 0x18003C1A0 (GetSortNode.c)
 *     FindSortHashNode @ 0x18003EA10 (FindSortHashNode.c)
 *     VersionValue @ 0x180075488 (VersionValue.c)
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
