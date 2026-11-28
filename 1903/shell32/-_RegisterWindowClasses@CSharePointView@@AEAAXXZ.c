/*
 * XREFs of ?_RegisterWindowClasses@CSharePointView@@AEAAXXZ @ 0x18042AFC8
 * Callers:
 *     ?_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z @ 0x180429BE0 (-_CreateWebControl@CSharePointView@@AEAAJPEAUHWND__@@PEBUtagRECT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     memset_0 @ 0x1801069BE (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSharePointView::_RegisterWindowClasses(CSharePointView *this)
{
  FARPROC ProcAddress; // rax
  WNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF
  _DWORD v3[2]; // [rsp+70h] [rbp-18h] BYREF

  if ( qword_180681340 )
  {
    ProcAddress = (FARPROC)qword_180681348;
  }
  else
  {
    qword_180681340 = (__int64)LoadLibraryW(L"shdocvw.dll");
    ProcAddress = GetProcAddress((HMODULE)qword_180681340, "DllRegisterWindowClasses");
    qword_180681348 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    v3[0] = 8;
    v3[1] = 1;
    ((void (__fastcall *)(_DWORD *))ProcAddress)(v3);
  }
  memset_0(&WndClass, 0, sizeof(WndClass));
  WndClass.hbrBackground = (HBRUSH)6;
  WndClass.lpfnWndProc = (WNDPROC)CSharePointView::s_ViewWndProc;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.hInstance = g_hinst;
  WndClass.lpszClassName = L"SharePointView";
  RegisterClassW(&WndClass);
}
