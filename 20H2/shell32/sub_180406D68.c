/*
 * XREFs of sub_180406D68 @ 0x180406D68
 * Callers:
 *     sub_180406180 @ 0x180406180 (sub_180406180.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180406D68(LPVOID a1, HWND a2, int *a3)
{
  unsigned int v3; // r14d
  HWND v7; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-29h] BYREF

  v3 = 0;
  *(_QWORD *)&WndClass.style = 3LL;
  WndClass.cbClsExtra = 0;
  WndClass.lpfnWndProc = (WNDPROC)sub_180407F50;
  WndClass.hInstance = hInstance;
  memset(&WndClass.hIcon, 0, 32);
  WndClass.cbWndExtra = 8;
  WndClass.lpszClassName = L"PropertyControlBase";
  RegisterClassW(&WndClass);
  v7 = sub_18008B230(
         0,
         L"PropertyControlBase",
         0LL,
         0x52000000u,
         *a3,
         a3[1],
         a3[2] - *a3,
         a3[3] - a3[1],
         a2,
         (HMENU)0x100,
         hInstance,
         a1);
  *((_QWORD *)a1 + 14) = v7;
  if ( !v7 )
    return (unsigned int)sub_180036360();
  return v3;
}
