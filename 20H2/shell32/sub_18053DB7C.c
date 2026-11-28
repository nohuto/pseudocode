/*
 * XREFs of sub_18053DB7C @ 0x18053DB7C
 * Callers:
 *     sub_18053D7C0 @ 0x18053D7C0 (sub_18053D7C0.c)
 *     sub_180541620 @ 0x180541620 (sub_180541620.c)
 *     sub_18054D760 @ 0x18054D760 (sub_18054D760.c)
 *     sub_18054FD34 @ 0x18054FD34 (sub_18054FD34.c)
 *     sub_18054FE40 @ 0x18054FE40 (sub_18054FE40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18053EA60 @ 0x18053EA60 (sub_18053EA60.c)
 */

LRESULT __fastcall sub_18053DB7C(__int64 a1, int a2)
{
  WPARAM v2; // rbp
  HWND v4; // rcx
  LRESULT v5; // rdi
  __int64 v6; // rbx
  HWND v7; // rcx
  LPARAM lParam[2]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+30h] [rbp-48h]
  __int128 v11; // [rsp+40h] [rbp-38h]

  v2 = a2;
  *(_OWORD *)lParam = 0LL;
  lParam[0] = 0x8000001000000030uLL;
  v4 = *(HWND *)(a1 + 240);
  v5 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( (int)SendMessageW(v4, 0x43Fu, a2, (LPARAM)lParam) >= 0 )
  {
    v6 = *((_QWORD *)&v10 + 1);
    v7 = *(HWND *)(a1 + 240);
    *((_QWORD *)&v10 + 1) = 0LL;
    SendMessageW(v7, 0x440u, v2, (LPARAM)lParam);
    v5 = SendMessageW(*(HWND *)(a1 + 240), 0x416u, v2, 0LL);
    if ( v6 )
      sub_18053EA60(v6);
  }
  return v5;
}
