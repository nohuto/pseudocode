/*
 * XREFs of ?v_CreateActiveWindow@CMVPEditControl@@EEAAPEAUHWND__@@PEAU2@PEBUtagRECT@@@Z @ 0x180335960
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     SHFusionCreateWindowEx @ 0x1800CAB90 (SHFusionCreateWindowEx.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

HWND __fastcall CMVPEditControl::v_CreateActiveWindow(CMVPEditControl *this, HWND a2, const struct tagRECT *a3)
{
  LONG WindowLongW; // eax
  HWND Window; // rax
  const WCHAR *v8; // r8
  const WCHAR *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  WNDCLASSW WndClass; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v14[16]; // [rsp+B0h] [rbp+17h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &Properties_MVPControl_Create_Start,
      (__int64)a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  *((_BYTE *)this + 704) &= ~8u;
  *((_BYTE *)this + 705) |= 6u;
  *(&WndClass.style + 1) = 0;
  WndClass.cbClsExtra = 0;
  WndClass.hIcon = 0LL;
  WndClass.lpszMenuName = 0LL;
  WndClass.style = 0;
  WndClass.lpfnWndProc = (WNDPROC)CMVPEditControl::s_OuterWindowProc;
  WndClass.hInstance = g_hinst;
  WndClass.cbWndExtra = 8;
  WndClass.hbrBackground = 0LL;
  WndClass.hCursor = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  WndClass.lpszClassName = L"SHELLDLL_MVPEditControl";
  RegisterClassW(&WndClass);
  WindowLongW = GetWindowLongW(*((HWND *)this + 14), -20);
  Window = SHFusionCreateWindowEx(
             (WindowLongW & 0x400000) != 0 ? 0x400000 : 0,
             L"SHELLDLL_MVPEditControl",
             0LL,
             0x52000000u,
             a3->left,
             a3->top,
             a3->right - a3->left,
             a3->bottom - a3->top,
             a2,
             0LL,
             g_hinst,
             this);
  v8 = (const WCHAR *)*((_QWORD *)this + 23);
  v9 = (const WCHAR *)*((_QWORD *)this + 22);
  *((_QWORD *)this + 43) = Window;
  SetWindowTheme(Window, v9, v8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x20000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v10, &Properties_MVPControl_Create_Stop, v11, 1u, (PEVENT_DATA_DESCRIPTOR)v14);
  return (HWND)*((_QWORD *)this + 43);
}
