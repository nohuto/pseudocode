/*
 * XREFs of ?_RegisterWindowClasses@CSharePointView@@AEAAXXZ @ 0x18042C998
 * Callers:
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x18042B5A0 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSharePointView::_RegisterWindowClasses(CSharePointView *this)
{
  FARPROC ProcAddress; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF
  __int64 v3; // [rsp+70h] [rbp-18h] BYREF

  if ( qword_18067E240 )
  {
    ProcAddress = (FARPROC)qword_18067E248;
  }
  else
  {
    qword_18067E240 = (__int64)LoadLibraryW(L"shdocvw.dll");
    ProcAddress = GetProcAddress((HMODULE)qword_18067E240, "DllRegisterWindowClasses");
    qword_18067E248 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    v3 = 0x100000008LL;
    ((void (__fastcall *)(__int64 *))ProcAddress)(&v3);
  }
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.lpfnWndProc = (WNDPROC)CSharePointView::s_ViewWndProc;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"SharePointView";
  RegisterClassW(&WndClass);
}
