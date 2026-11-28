/*
 * XREFs of sub_180288CB4 @ 0x180288CB4
 * Callers:
 *     sub_180287FD4 @ 0x180287FD4 (sub_180287FD4.c)
 *     sub_1802885F8 @ 0x1802885F8 (sub_1802885F8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1802880AC @ 0x1802880AC (sub_1802880AC.c)
 */

LPITEMIDLIST __fastcall sub_180288CB4(__int64 a1, LPARAM a2, const ITEMIDLIST *a3)
{
  __int64 *ppv; // rdi
  LRESULT v6; // rsi
  ITEMIDLIST *v7; // rax
  ITEMIDLIST *v8; // r14
  bool v9; // zf

  if ( !a3 || !a1 )
    return 0LL;
  ppv = (__int64 *)(a1 + 96);
  v6 = SendMessageW(*(HWND *)(a1 + 72), 0x110Au, 3uLL, a2);
  if ( v6 == *(_QWORD *)(a1 + 88) )
  {
    if ( *ppv )
      return ILFindLastID(a3);
  }
  sub_1800444F8(ppv);
  if ( v6 )
  {
    v7 = sub_1802880AC(*(HWND *)(a1 + 72), v6);
    v8 = v7;
    if ( v7 )
    {
      SHBindToObject(0LL, v7, 0LL, &stru_1805F47A8, (void **)ppv);
      CoTaskMemFree(v8);
    }
  }
  else
  {
    SHBindToFolderIDListParentEx(0LL, a3, 0LL, &stru_1805F47A8, (void **)ppv, 0LL);
  }
  v9 = *ppv == 0;
  *(_QWORD *)(a1 + 88) = v6;
  if ( !v9 )
    return ILFindLastID(a3);
  else
    return 0LL;
}
