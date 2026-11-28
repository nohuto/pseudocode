/*
 * XREFs of sub_180516018 @ 0x180516018
 * Callers:
 *     sub_180533C34 @ 0x180533C34 (sub_180533C34.c)
 *     sub_180533FD8 @ 0x180533FD8 (sub_180533FD8.c)
 *     sub_180537690 @ 0x180537690 (sub_180537690.c)
 *     sub_1805485D8 @ 0x1805485D8 (sub_1805485D8.c)
 *     sub_1805534FC @ 0x1805534FC (sub_1805534FC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180516018(HWND a1, const RECT *a2, WPARAM a3)
{
  unsigned int v4; // edi
  RECT lParam; // [rsp+20h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-28h] BYREF

  v4 = 0;
  SendMessageW(a1, 0x41Du, a3, (LPARAM)&lParam);
  if ( IntersectRect(&rcDst, a2, &lParam) )
  {
    if ( lParam.top != rcDst.top )
      v4 = 4;
    if ( lParam.bottom != rcDst.bottom )
      v4 |= 8u;
    if ( lParam.left != rcDst.left )
      v4 |= 1u;
    if ( lParam.right != rcDst.right )
      v4 |= 2u;
  }
  else
  {
    return 15;
  }
  return v4;
}
