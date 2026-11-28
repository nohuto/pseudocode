/*
 * XREFs of sub_18053E1D0 @ 0x18053E1D0
 * Callers:
 *     sub_18054CBD0 @ 0x18054CBD0 (sub_18054CBD0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18053E1D0(HWND *a1, __int64 a2, int a3, WPARAM a4, LPARAM lParam, __int64 *a6)
{
  __int64 v9; // rax

  *a6 = 0LL;
  (*((void (__fastcall **)(HWND *))*a1 + 1))(a1);
  switch ( a3 )
  {
    case 21:
      SendMessageW(a1[30], 0x15u, a4, lParam);
      InvalidateRect(a1[30], 0LL, 1);
      break;
    case 78:
      v9 = (*((__int64 (__fastcall **)(HWND *, LPARAM))*a1 + 25))(a1, lParam);
      goto LABEL_8;
    case 123:
      v9 = (*((__int64 (__fastcall **)(HWND *, WPARAM, LPARAM))*a1 + 35))(a1, a4, lParam);
      goto LABEL_8;
    case 273:
      v9 = (*((__int64 (__fastcall **)(HWND *, WPARAM, LPARAM))*a1 + 26))(a1, a4, lParam);
LABEL_8:
      *a6 = v9;
      break;
    case 785:
      InvalidateRect(a1[30], 0LL, 0);
      SendMessageW(a1[30], 0x311u, a4, lParam);
      break;
  }
  (*((void (__fastcall **)(HWND *))*a1 + 2))(a1);
  return 0LL;
}
