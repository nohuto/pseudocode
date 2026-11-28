/*
 * XREFs of sub_1802F23D0 @ 0x1802F23D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800195C4 @ 0x1800195C4 (sub_1800195C4.c)
 *     sub_18008A6C4 @ 0x18008A6C4 (sub_18008A6C4.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800C67B8 @ 0x1800C67B8 (sub_1800C67B8.c)
 *     sub_1802F1350 @ 0x1802F1350 (sub_1802F1350.c)
 */

HWND __fastcall sub_1802F23D0(char *a1, HWND hWnd, int *a3)
{
  HWND v3; // r14
  int v5; // r15d
  int v6; // ebp
  int v7; // esi
  HINSTANCE v8; // rdi
  int v9; // ebx
  __int16 WindowLongW; // ax
  HWND v11; // rax
  HWND *v12; // rbx
  LRESULT v13; // rax

  v3 = (HWND)*((_QWORD *)a1 + 14);
  v5 = a3[1];
  v6 = *a3;
  v7 = a3[3] - v5;
  v8 = hInstance;
  v9 = a3[2] - *a3;
  WindowLongW = GetWindowLongW(hWnd, -20);
  v11 = sub_18008B230(WindowLongW & 0x2000, L"SysLink", 0LL, 0x44000011u, v6, v5, v9, v7, v3, (HMENU)0x100, v8, a1);
  v12 = (HWND *)(a1 + 336);
  *((_QWORD *)a1 + 42) = v11;
  if ( v11 )
  {
    if ( (unsigned int)sub_18008A6C4((__int64)v11, (__int64)sub_1802F1BE0, 256LL, (__int64)a1) )
    {
      v13 = sub_1800195C4((__int64)a1);
      SendMessageW(*v12, 0x30u, v13, 0LL);
      ShowWindow(*v12, 5);
      sub_1802F1350(a1);
    }
    else
    {
      sub_1800C67B8((HWND *)a1 + 42);
    }
  }
  return *v12;
}
