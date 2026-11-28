/*
 * XREFs of sub_1800EBC70 @ 0x1800EBC70
 * Callers:
 *     sub_1800EA900 @ 0x1800EA900 (sub_1800EA900.c)
 *     sub_1800EAB60 @ 0x1800EAB60 (sub_1800EAB60.c)
 *     sub_1800ECE1C @ 0x1800ECE1C (sub_1800ECE1C.c)
 * Callees:
 *     sub_18008B230 @ 0x18008B230 (sub_18008B230.c)
 *     sub_1800EAB80 @ 0x1800EAB80 (sub_1800EAB80.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1800EBC70(LPVOID a1)
{
  HWND v2; // rcx
  HWND v3; // rax
  WNDCLASSW WndClass; // [rsp+60h] [rbp-9h] BYREF

  v2 = (HWND)*((_QWORD *)a1 + 160);
  if ( (*((_BYTE *)a1 + 1256) & 1) != 0 )
  {
    if ( !v2 )
    {
      *(&WndClass.style + 1) = 0;
      WndClass.cbClsExtra = 0;
      WndClass.hIcon = 0LL;
      WndClass.lpszMenuName = 0LL;
      WndClass.lpfnWndProc = (WNDPROC)sub_1800EC580;
      WndClass.hInstance = hInstance;
      WndClass.cbWndExtra = 8;
      WndClass.hbrBackground = (HBRUSH)6;
      WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
      WndClass.lpszClassName = L"Auto-Suggest Dropdown";
      WndClass.style = 133120;
      RegisterClassW(&WndClass);
      _InterlockedIncrement((volatile signed __int32 *)a1 + 16);
      v3 = sub_18008B230(
             0x8Cu,
             L"Auto-Suggest Dropdown",
             L"Internet Explorer",
             0x82800000,
             0,
             0,
             100,
             *((_DWORD *)a1 + 341),
             0LL,
             0LL,
             hInstance,
             a1);
      *((_QWORD *)a1 + 160) = v3;
      if ( v3 )
        *((_DWORD *)a1 + 313) &= ~4u;
      else
        sub_1800EAB80((volatile signed __int32 *)a1);
    }
  }
  else if ( v2 )
  {
    if ( *((_QWORD *)a1 + 161) )
    {
      DestroyWindow(*((HWND *)a1 + 161));
      v2 = (HWND)*((_QWORD *)a1 + 160);
    }
    DestroyWindow(v2);
  }
}
