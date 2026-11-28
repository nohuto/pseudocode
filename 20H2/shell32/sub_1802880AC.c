/*
 * XREFs of sub_1802880AC @ 0x1802880AC
 * Callers:
 *     sub_1802875D0 @ 0x1802875D0 (sub_1802875D0.c)
 *     sub_1802881D0 @ 0x1802881D0 (sub_1802881D0.c)
 *     sub_1802885F8 @ 0x1802885F8 (sub_1802885F8.c)
 *     sub_180288CB4 @ 0x180288CB4 (sub_180288CB4.c)
 *     sub_180288FF4 @ 0x180288FF4 (sub_180288FF4.c)
 *     sub_18028955C @ 0x18028955C (sub_18028955C.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

ITEMIDLIST *__fastcall sub_1802880AC(HWND hWnd, LRESULT a2)
{
  LRESULT v2; // rax
  ITEMIDLIST *i; // rdi
  LPITEMIDLIST v6; // rbx
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  LPARAM v8; // [rsp+28h] [rbp-40h]
  LPCITEMIDLIST pidl1; // [rsp+50h] [rbp-18h]

  v2 = a2;
  if ( !a2 )
  {
    v2 = SendMessageW(hWnd, 0x110Au, 9uLL, 0LL);
    if ( !v2 )
      return 0LL;
  }
  LODWORD(lParam) = 20;
  v8 = v2;
  if ( !(unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)&lParam) )
    return 0LL;
  for ( i = (ITEMIDLIST *)SHELL32_20(&pidl1->mkid.cb); ; i = v6 )
  {
    v8 = SendMessageW(hWnd, 0x110Au, 3uLL, v8);
    if ( !v8 || !i || !(unsigned int)SendMessageW(hWnd, 0x113Eu, 0LL, (LPARAM)&lParam) )
      break;
    v6 = ILCombine(pidl1, i);
    CoTaskMemFree(i);
  }
  return i;
}
