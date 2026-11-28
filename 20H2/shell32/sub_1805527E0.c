/*
 * XREFs of sub_1805527E0 @ 0x1805527E0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_1805527E0(__int64 a1, UINT a2, WPARAM a3, int a4)
{
  HWND v4; // rbx
  int result; // eax
  HWND v8; // rax
  HWND v9; // rdi
  POINT pt; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+28h] [rbp-40h] BYREF

  v4 = *(HWND *)(a1 + 312);
  pt.x = (__int16)a4;
  pt.y = SHIWORD(a4);
  if ( !v4 )
    v4 = *(HWND *)(a1 + 16);
  GetWindowRect(v4, &Rect);
  result = PtInRect(&Rect, pt);
  if ( result )
  {
    MapWindowPoints(0LL, v4, &pt, 1u);
    v8 = ChildWindowFromPoint(v4, pt);
    v9 = v8;
    if ( v8 )
      MapWindowPoints(v4, v8, &pt, 1u);
    else
      v9 = v4;
    return SendMessageW(v9, a2, a3, LOWORD(pt.x) | (LOWORD(pt.y) << 16));
  }
  return result;
}
