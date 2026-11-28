/*
 * XREFs of ?TimerProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180405E60
 * Callers:
 *     <none>
 * Callees:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x18040333C (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

LRESULT __fastcall TimerProc(HWND hWnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  __int64 v5; // rsi
  LONG_PTR WindowLongPtrW; // rax
  CHardwareButtonFlyout *v10; // rdi
  DWORD TickCount; // eax
  UINT AlphaDecrementTime; // r8d
  int v13; // ebx
  DWORD v14; // eax

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  v10 = (CHardwareButtonFlyout *)WindowLongPtrW;
  if ( uMsg != 275 )
    return DefWindowProcW(hWnd, uMsg, wParam, lParam);
  if ( wParam == 100 )
  {
    KillTimer(hWnd, 0x64uLL);
    KillTimer(hWnd, 0x65uLL);
    TickCount = GetTickCount();
    AlphaDecrementTime = v10->_AlphaDecrementTime;
    v10->_dwAnimationTick = TickCount;
    SetTimer(hWnd, 0x65uLL, AlphaDecrementTime, 0LL);
  }
  else if ( wParam == 101 )
  {
    v13 = *(_DWORD *)(WindowLongPtrW + 112);
    v14 = (GetTickCount() - v13) / *(_DWORD *)(WindowLongPtrW + 144);
    if ( (int)(255 - v14) > 0 )
      SetLayeredWindowAttributes(v10->_hFlyoutWindow, 0, -1 - v14, 2u);
    else
      CHardwareButtonFlyout::HideFlyout(v10);
  }
  return v5;
}
