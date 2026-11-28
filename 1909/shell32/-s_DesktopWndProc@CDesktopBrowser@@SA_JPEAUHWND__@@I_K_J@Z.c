/*
 * XREFs of ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800B01E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B02B0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z @ 0x1800C3B8C (-_Initialize@CDesktopBrowser@@IEAAJPEAUHWND__@@@Z.c)
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x1800C3DA8 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

LRESULT __fastcall CDesktopBrowser::s_DesktopWndProc(HWND a1, UINT Msg, WPARAM wParam, CDesktopBrowser **lParam)
{
  volatile signed __int32 *WindowLongPtrW; // rbx
  __int64 v9; // rdi

  if ( Msg == 129 )
  {
    WindowLongPtrW = (volatile signed __int32 *)*lParam;
    if ( !*lParam || (int)CDesktopBrowser::_Initialize(*lParam, a1) < 0 )
      return 0LL;
    _InterlockedIncrement(WindowLongPtrW + 33);
    SetWindowLongPtrW(a1, 0, (LONG_PTR)WindowLongPtrW);
  }
  else
  {
    WindowLongPtrW = (volatile signed __int32 *)GetWindowLongPtrW(a1, 0);
  }
  if ( !WindowLongPtrW )
    return DefWindowProcW(a1, Msg, wParam, (LPARAM)lParam);
  _InterlockedIncrement(WindowLongPtrW + 33);
  v9 = CDesktopBrowser::_WndProcBS((CDesktopBrowser *)WindowLongPtrW, a1, Msg, wParam, (LPARAM)lParam);
  if ( _InterlockedExchangeAdd(WindowLongPtrW + 33, 0xFFFFFFFF) == 1 )
  {
    CDesktopBrowser::~CDesktopBrowser((CDesktopBrowser *)WindowLongPtrW);
    operator delete((void *)WindowLongPtrW, 0x2C0uLL);
  }
  return v9;
}
