/*
 * XREFs of sub_18032F0A0 @ 0x18032F0A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18032F0A0(__int64 a1, tagRECT *a2)
{
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  GetWindowRect(*(HWND *)(a1 - 216), a2);
  GetWindowRect(*(HWND *)(a1 + 24), &Rect);
  if ( Rect.left - a2->left > 2 )
  {
    InflateRect(&Rect, 2, 2);
    *a2 = Rect;
  }
  return 0LL;
}
