/*
 * XREFs of ?_CreateWindow@CUserEventTimer@@AEAAHXZ @ 0x18030F4D8
 * Callers:
 *     ?Init@CUserEventTimer@@QEAAJXZ @ 0x18030F2A0 (-Init@CUserEventTimer@@QEAAJXZ.c)
 * Callees:
 *     SHFusionCreateWindowEx @ 0x1800A6FFC (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 */

__int64 __fastcall CUserEventTimer::_CreateWindow(CUserEventTimer *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  bool v4; // zf
  HCURSOR CursorW; // rax
  HWND Window; // rax
  WNDCLASSEXW v8; // [rsp+60h] [rbp-68h] BYREF

  v1 = *((_QWORD *)this + 4);
  v2 = 0;
  v4 = v1 == 0;
  if ( !v1 )
  {
    memset_0(&v8, 0, sizeof(v8));
    v8.cbSize = 80;
    v8.lpfnWndProc = (WNDPROC)CUserEventTimer::s_WndProc;
    v8.hInstance = g_hinst;
    v8.lpszClassName = L"UserEventWindow";
    v8.style = 8;
    CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
    v8.hbrBackground = (HBRUSH)16;
    v8.hCursor = CursorW;
    v8.cbWndExtra = 8;
    RegisterClassExW(&v8);
    Window = SHFusionCreateWindowEx(
               0x20000u,
               L"UserEventWindow",
               0LL,
               0x80000000,
               0,
               0,
               0,
               0,
               HWND_MESSAGE,
               0LL,
               g_hinst,
               this);
    *((_QWORD *)this + 4) = Window;
    v4 = Window == 0LL;
  }
  LOBYTE(v2) = !v4;
  return v2;
}
