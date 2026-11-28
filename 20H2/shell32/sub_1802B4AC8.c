/*
 * XREFs of sub_1802B4AC8 @ 0x1802B4AC8
 * Callers:
 *     sub_1802B4400 @ 0x1802B4400 (sub_1802B4400.c)
 * Callees:
 *     sub_180006A90 @ 0x180006A90 (sub_180006A90.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBCA8 @ 0x1801CBCA8 (sub_1801CBCA8.c)
 *     sub_1802B4988 @ 0x1802B4988 (sub_1802B4988.c)
 *     sub_1802B4C14 @ 0x1802B4C14 (sub_1802B4C14.c)
 *     sub_1802B4CAC @ 0x1802B4CAC (sub_1802B4CAC.c)
 *     sub_1802B4DBC @ 0x1802B4DBC (sub_1802B4DBC.c)
 *     sub_1802B4F64 @ 0x1802B4F64 (sub_1802B4F64.c)
 *     sub_1802B4FF0 @ 0x1802B4FF0 (sub_1802B4FF0.c)
 *     sub_1802B52B0 @ 0x1802B52B0 (sub_1802B52B0.c)
 */

// Hidden C++ exception states: #wind=1
HCURSOR __fastcall sub_1802B4AC8(__int64 a1)
{
  HCURSOR CursorW; // rax
  HCURSOR v3; // rsi
  _QWORD *v4; // rax
  HWND v5; // rdi
  _QWORD *v7; // [rsp+20h] [rbp-18h] BYREF

  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F02);
  v3 = SetCursor(CursorW);
  v4 = sub_180040F50(8uLL);
  v7 = v4;
  if ( v4 )
    v4 = sub_180006A90(v4);
  *(_QWORD *)(a1 + 104) = v4;
  sub_1802B4988((_QWORD *)a1);
  *(_DWORD *)(a1 + 136) = 0;
  sub_1802B4CAC(a1);
  v5 = *(HWND *)(a1 + 128);
  if ( (***(int (__fastcall ****)(_QWORD, WPARAM *))(a1 + 112))(*(_QWORD *)(a1 + 112), (WPARAM *)&v7) >= 0 )
    sub_1801CBCA8(v5, 14400, (WPARAM)v7);
  sub_1802B4FF0(*(HWND *)(a1 + 128));
  sub_1802B52B0(*(HWND *)(a1 + 128));
  sub_1802B4F64(*(HWND *)(a1 + 128));
  sub_1802B4DBC(*(HWND *)(a1 + 128));
  sub_1802B4C14(a1);
  return SetCursor(v3);
}
