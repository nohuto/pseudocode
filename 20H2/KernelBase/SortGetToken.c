/*
 * XREFs of SortGetToken @ 0x180071C74
 * Callers:
 *     LCMapStringEx @ 0x18001D3C0 (LCMapStringEx.c)
 * Callees:
 *     SetLastError_0 @ 0x18001C180 (SetLastError_0.c)
 *     GetSortNode @ 0x1800235E0 (GetSortNode.c)
 *     FindSortHashNode @ 0x1800243B0 (FindSortHashNode.c)
 *     VersionValue @ 0x180071D14 (VersionValue.c)
 *     MakeSortHashNode @ 0x180071D94 (MakeSortHashNode.c)
 */

__int64 __fastcall SortGetToken(unsigned __int16 *a1, unsigned __int16 **a2, __int64 a3)
{
  DWORD v5; // eax
  PVOID SortNode; // rax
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
  if ( !a1 || *a1 )
  {
    SortNode = GetSortNode(a1, v9, a2);
  }
  else
  {
    if ( FindSortHashNode((__int16 *)a1, v9, (__int64 *)a2) )
      goto LABEL_5;
    SortNode = (PVOID)MakeSortHashNode(a1);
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
