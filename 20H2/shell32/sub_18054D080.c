/*
 * XREFs of sub_18054D080 @ 0x18054D080
 * Callers:
 *     sub_18054CDF0 @ 0x18054CDF0 (sub_18054CDF0.c)
 * Callees:
 *     sub_180547B60 @ 0x180547B60 (sub_180547B60.c)
 */

int __fastcall sub_18054D080(__int64 a1, unsigned __int16 *a2, int *a3, int a4)
{
  HWND v6; // rcx
  int v10; // ebx

  v6 = *(HWND *)(a1 - 144);
  if ( !v6 )
    return sub_180547B60(a1, a2, a3, a4);
  v10 = a3[2] - *a3;
  ShowWindow(v6, 5);
  SetWindowPos(*(HWND *)(a1 - 144), 0LL, *a3, a3[1], v10, a3[3] - a3[1], a4 | 0x14);
  if ( a2 )
    SendMessageW(*(HWND *)(a1 - 136), 0x43Bu, 0LL, *a2 | (unsigned __int64)(*a2 << 16));
  return SendMessageW(*(HWND *)(a1 - 144), 0xC8u, 0LL, 0LL);
}
