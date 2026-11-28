/*
 * XREFs of sub_180339DC4 @ 0x180339DC4
 * Callers:
 *     sub_180339620 @ 0x180339620 (sub_180339620.c)
 * Callees:
 *     sub_18001EFF8 @ 0x18001EFF8 (sub_18001EFF8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LRESULT __fastcall sub_180339DC4(__int64 a1, UINT a2)
{
  HWND v3; // rbx
  LRESULT v4; // rax
  tagRECT Rect; // [rsp+60h] [rbp-228h] BYREF
  WCHAR Buffer[256]; // [rsp+70h] [rbp-218h] BYREF

  LoadStringW(hInstance, a2, Buffer, 255);
  ShowWindow(*(HWND *)(a1 + 88), 0);
  GetWindowRect(*(HWND *)(a1 + 88), &Rect);
  MapWindowPoints(0LL, *(HWND *)(a1 + 80), (LPPOINT)&Rect, 2u);
  v3 = sub_18001EFF8(
         L"Static",
         Buffer,
         0x50000000u,
         Rect.left,
         Rect.top,
         Rect.right - Rect.left,
         Rect.bottom - Rect.top,
         *(HWND *)(a1 + 80),
         (HMENU)0xFFFFFFFFFFFFFFFFLL,
         hInstance,
         0LL);
  v4 = SendMessageW(*(HWND *)(a1 + 80), 0x31u, 0LL, 0LL);
  return SendMessageW(v3, 0x30u, v4, 0LL);
}
