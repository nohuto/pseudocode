/*
 * XREFs of sub_180450BE0 @ 0x180450BE0
 * Callers:
 *     sub_18044F794 @ 0x18044F794 (sub_18044F794.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

ATOM sub_180450BE0()
{
  FARPROC DllRegisterWindowClasses; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v3[2]; // [rsp+70h] [rbp-10h] BYREF

  if ( qword_1806DBC68 )
  {
    DllRegisterWindowClasses = (FARPROC)qword_1806DBC70;
  }
  else
  {
    qword_1806DBC68 = (__int64)LoadLibraryW(L"shdocvw.dll");
    DllRegisterWindowClasses = GetProcAddress((HMODULE)qword_1806DBC68, "DllRegisterWindowClasses");
    qword_1806DBC70 = (__int64)DllRegisterWindowClasses;
  }
  if ( DllRegisterWindowClasses )
  {
    v3[0] = 8;
    v3[1] = 1;
    ((void (__fastcall *)(_DWORD *))DllRegisterWindowClasses)(v3);
  }
  *(_QWORD *)&WndClass.style = 0LL;
  *(_QWORD *)&WndClass.cbClsExtra = 0LL;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.lpfnWndProc = (WNDPROC)sub_180451420;
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hInstance = hInstance;
  WndClass.lpszClassName = L"SharePointView";
  return RegisterClassW(&WndClass);
}
