/*
 * XREFs of sub_180406F24 @ 0x180406F24
 * Callers:
 *     sub_18001A2E0 @ 0x18001A2E0 (sub_18001A2E0.c)
 *     sub_180023ED0 @ 0x180023ED0 (sub_180023ED0.c)
 *     sub_180406B80 @ 0x180406B80 (sub_180406B80.c)
 *     sub_180406BF0 @ 0x180406BF0 (sub_180406BF0.c)
 *     sub_180407B14 @ 0x180407B14 (sub_180407B14.c)
 *     sub_180407CEC @ 0x180407CEC (sub_180407CEC.c)
 * Callees:
 *     sub_1800195C4 @ 0x1800195C4 (sub_1800195C4.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_18010BEBC @ 0x18010BEBC (sub_18010BEBC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_180406F24(HWND *a1)
{
  HWND v2; // rcx
  LONG WindowLongW; // eax
  HWND v4; // rax
  HWND v5; // rcx
  LRESULT v6; // rax
  LPARAM lParam[10]; // [rsp+60h] [rbp-19h] BYREF
  _DWORD v8[2]; // [rsp+B0h] [rbp+37h] BYREF
  tagRECT Rect; // [rsp+B8h] [rbp+3Fh] BYREF

  v2 = a1[14];
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      GetClientRect(a1[14], &Rect);
      if ( Rect.right != Rect.left
        && Rect.bottom != Rect.top
        && !a1[16]
        && (*((unsigned int (__fastcall **)(HWND *))*a1 + 18))(a1) )
      {
        v8[0] = 8;
        v8[1] = 1;
        sub_18010BEBC((__int64)v8);
        WindowLongW = GetWindowLongW(a1[14], -20);
        v4 = sub_18008B230(
               (WindowLongW & 0x400000) != 0 ? 4718632 : 524328,
               L"tooltips_class32",
               0LL,
               0x80000102,
               0,
               0,
               0,
               0,
               a1[14],
               0LL,
               hInstance,
               0LL);
        a1[16] = v4;
        if ( v4 )
        {
          memset(lParam, 0, 0x48uLL);
          v5 = a1[14];
          lParam[6] = -1LL;
          lParam[1] = (LPARAM)v5;
          lParam[0] = 0x11000000048LL;
          GetClientRect(v5, (LPRECT)&lParam[3]);
          SendMessageW(a1[16], 0x432u, 0LL, (LPARAM)lParam);
          v6 = sub_1800195C4((__int64)a1);
          SendMessageW(a1[16], 0x30u, v6, 0LL);
          SendMessageW(a1[16], 0x418u, 0LL, 400LL);
        }
      }
    }
  }
}
