/*
 * XREFs of sub_1802F2510 @ 0x1802F2510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800195C4 @ 0x1800195C4 (sub_1800195C4.c)
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802EF6A4 @ 0x1802EF6A4 (sub_1802EF6A4.c)
 *     sub_1802F102C @ 0x1802F102C (sub_1802F102C.c)
 */

HWND __fastcall sub_1802F2510(__int64 a1, HWND hWnd, int *a3)
{
  int v3; // ebx
  __int16 WindowLongW; // ax
  DWORD v7; // ecx
  HWND v8; // rbx
  LRESULT v9; // rax
  LONG v10; // eax
  HWND v12; // [rsp+60h] [rbp-38h] BYREF
  LPARAM lParam; // [rsp+68h] [rbp-30h] BYREF
  unsigned __int16 v14; // [rsp+70h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a1 + 360);
  WindowLongW = GetWindowLongW(hWnd, -20);
  v7 = WindowLongW & 0x2000 | 0x200;
  if ( (*(_DWORD *)(a1 + 144) & 4) == 0 )
    v7 = WindowLongW & 0x2000;
  v12 = sub_18008B230(
          v7,
          L"EDIT",
          0LL,
          v3 != 0 ? 1142952004 : 1140850880,
          *a3,
          a3[1],
          a3[2] - *a3,
          a3[3] - a3[1],
          *(HWND *)(a1 + 112),
          (HMENU)0x100,
          hInstance,
          (LPVOID)a1);
  v8 = v12;
  if ( v12 )
  {
    v9 = sub_1800195C4(a1);
    SendMessageW(v12, 0x30u, v9, 0LL);
    SendMessageW(v12, 0xD3u, 3uLL, 0LL);
    sub_1802F102C(a1, v12);
    if ( (*(_BYTE *)(a1 + 144) & 8) != 0
      && (*(int (__fastcall **)(_QWORD, LPARAM *))(**(_QWORD **)(a1 + 88) + 56LL))(*(_QWORD *)(a1 + 88), &lParam) >= 0 )
    {
      SendMessageW(v12, 0x1501u, 0LL, lParam);
      CoTaskMemFree((LPVOID)lParam);
    }
    ShowWindow(v12, 5);
    if ( !(unsigned int)sub_18008A6C4((__int64)v12, (__int64)sub_1802F1C40, 256LL, a1) )
    {
      sub_1800C67B8(&v12);
      v8 = v12;
    }
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int16 *))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88), &v14) >= 0
      && sub_1802EF6A4(v14) )
    {
      v10 = GetWindowLongW(v8, -16);
      SetWindowLongW(v8, -16, v10 | 0x2000);
    }
  }
  return v8;
}
