/*
 * XREFs of sub_1801FF36C @ 0x1801FF36C
 * Callers:
 *     sub_180071C40 @ 0x180071C40 (sub_180071C40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1801FF36C(__int64 a1, HWND a2)
{
  HDC v3; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-78h] BYREF
  tagPAINTSTRUCT Paint; // [rsp+30h] [rbp-68h] BYREF

  v3 = BeginPaint(a2, &Paint);
  GetClientRect(a2, &Rect);
  DrawEdge(v3, &Rect, 0xAu, 0x380Fu);
  return EndPaint(a2, &Paint);
}
