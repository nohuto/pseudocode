/*
 * XREFs of sub_1805332E0 @ 0x1805332E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AC704 @ 0x1800AC704 (sub_1800AC704.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180533A18 @ 0x180533A18 (sub_180533A18.c)
 *     sub_180534548 @ 0x180534548 (sub_180534548.c)
 *     sub_18053F420 @ 0x18053F420 (sub_18053F420.c)
 *     sub_180540A3C @ 0x180540A3C (sub_180540A3C.c)
 */

__int64 __fastcall sub_1805332E0(__int64 a1, int a2, int a3, WPARAM a4, LPARAM a5)
{
  int v5; // r14d
  HWND v9; // rcx
  int v10; // eax
  int v12; // edi
  tagRECT lParam; // [rsp+40h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-11h] BYREF
  RECT v15; // [rsp+60h] [rbp-1h] BYREF

  v5 = a4;
  if ( a3 == 5 )
  {
    SendMessageW(*(HWND *)(a1 + 56), 0x421u, a4, a5);
    if ( (unsigned int)sub_180533A18(a1 - 288, 0LL) != *(_DWORD *)(a1 + 236) )
      sub_1800AC704(a1 - 288);
    if ( (*(_DWORD *)(a1 + 184) & 0x4000) == 0 && SendMessageW(*(HWND *)(a1 + 56), 0x428u, 0LL, 0LL) > 1 )
    {
      GetClientRect(*(HWND *)(a1 + 56), &Rect);
      v12 = SendMessageW(*(HWND *)(a1 + 56), 0x418u, 0LL, 0LL);
      while ( --v12 >= 0 )
      {
        SendMessageW(*(HWND *)(a1 + 56), 0x41Du, v12, (LPARAM)&v15);
        IntersectRect(&lParam, &Rect, &v15);
        if ( EqualRect(&lParam, &v15) )
          break;
        if ( !IsRectEmpty(&lParam) && lParam.bottom - lParam.top < v15.bottom - v15.top )
        {
          SetWindowPos(
            *(HWND *)(a1 + 56),
            0LL,
            0,
            0,
            Rect.right - Rect.left,
            lParam.top + Rect.bottom - Rect.top - lParam.bottom,
            0x16u);
          return 0LL;
        }
      }
    }
    return 0LL;
  }
  else
  {
    if ( a3 == 519 )
    {
      v9 = *(HWND *)(a1 + 56);
      lParam.left = (__int16)a5;
      lParam.top = SWORD1(a5);
      v10 = SendMessageW(v9, 0x445u, 0LL, (LPARAM)&lParam);
      if ( v10 >= 0 )
      {
        if ( sub_180540A3C(a1 - 184, (unsigned int)v10, 0LL) )
          sub_180534548(a1 - 288);
      }
    }
    return sub_18053F420(a1, a2, a3, v5, a5);
  }
}
