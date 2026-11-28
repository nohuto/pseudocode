/*
 * XREFs of sub_180350244 @ 0x180350244
 * Callers:
 *     sub_1800EEAD0 @ 0x1800EEAD0 (sub_1800EEAD0.c)
 * Callees:
 *     sub_180049148 @ 0x180049148 (sub_180049148.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180350244(__int64 a1, _WORD *a2)
{
  unsigned int v2; // eax
  int v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 644);
  v5 = 1;
  do
  {
    if ( v2 >= 0x27 )
      break;
    if ( *((_DWORD *)&(&off_1805D5930)[2 * v2] + 3) )
    {
      v5 = SHGetKnownFolderIDList_0((&off_1805D5930)[2 * v2], *((_DWORD *)&(&off_1805D5930)[2 * v2] + 2), 0LL, &ppidl);
      if ( v5 >= 0 )
      {
        v5 = sub_180049148(ppidl, 0x4001u, a2, 0x208u, 0LL);
        CoTaskMemFree(ppidl);
      }
    }
    v2 = ++*(_DWORD *)(a1 + 644);
  }
  while ( v5 );
  return (unsigned int)v5;
}
