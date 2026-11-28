/*
 * XREFs of sub_1803AEF2C @ 0x1803AEF2C
 * Callers:
 *     sub_1803AE1B0 @ 0x1803AE1B0 (sub_1803AE1B0.c)
 * Callees:
 *     sub_1803AEEA8 @ 0x1803AEEA8 (sub_1803AEEA8.c)
 */

LRESULT __fastcall sub_1803AEF2C(__int64 a1, int a2, int a3, const WCHAR *a4, LPARAM lParam)
{
  WPARAM v5; // rbx
  LPARAM v7; // rdi

  v5 = a2;
  v7 = a3;
  sub_1803AEEA8(a1, a4);
  SendMessageW(*(HWND *)(a1 + 1128), 0xB1u, v5, v5);
  SendMessageW(*(HWND *)(a1 + 1128), 0xC2u, 0LL, lParam);
  SendMessageW(*(HWND *)(a1 + 1128), 0xB1u, v5, v7);
  return SendMessageW(*(HWND *)(a1 + 1128), 0xB9u, 1uLL, 0LL);
}
