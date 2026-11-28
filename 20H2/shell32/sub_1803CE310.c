/*
 * XREFs of sub_1803CE310 @ 0x1803CE310
 * Callers:
 *     sub_1803CE0B4 @ 0x1803CE0B4 (sub_1803CE0B4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1803CE310(__int64 a1, unsigned int a2, unsigned int a3)
{
  tagRECT Rect; // [rsp+28h] [rbp-20h] BYREF

  GetClientRect(*(HWND *)(a1 + 160), &Rect);
  return PtInRect(&Rect, (POINT)__PAIR64__(a3, a2));
}
