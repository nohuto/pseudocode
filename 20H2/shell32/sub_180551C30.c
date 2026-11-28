/*
 * XREFs of sub_180551C30 @ 0x180551C30
 * Callers:
 *     sub_1800B6FD0 @ 0x1800B6FD0 (sub_1800B6FD0.c)
 * Callees:
 *     sub_180547B60 @ 0x180547B60 (sub_180547B60.c)
 */

int __fastcall sub_180551C30(__int64 a1, unsigned __int16 *a2, int *a3, int a4)
{
  HWND v6; // rcx
  int v10; // ebx

  v6 = *(HWND *)(a1 + 312);
  if ( !v6 )
    return sub_180547B60(a1, a2, a3, a4);
  v10 = a3[2] - *a3;
  ShowWindow(v6, 5);
  SetWindowPos(*(HWND *)(a1 + 312), 0LL, *a3, a3[1], v10, a3[3] - a3[1], a4 | 0x14);
  if ( a2 )
    SendMessageW(*(HWND *)(a1 + 16), 0x43Bu, 0LL, *a2 | (unsigned __int64)(*a2 << 16));
  return SendMessageW(*(HWND *)(a1 + 312), 0xC8u, 0LL, 0LL);
}
