/*
 * XREFs of ?TimerProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1803D2610
 * Callers:
 *     <none>
 * Callees:
 *     ?HideFlyout@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803CFA40 (-HideFlyout@CHardwareButtonFlyout@@QEAAXXZ.c)
 */

LRESULT __fastcall TimerProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  __int64 v5; // rsi
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v10; // rdi
  DWORD TickCount; // eax
  UINT v12; // r8d
  int v13; // ebx
  DWORD v14; // eax

  v5 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  v10 = WindowLongPtrW;
  if ( Msg != 275 )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  if ( wParam == 100 )
  {
    KillTimer(hWnd, 0x64uLL);
    KillTimer(hWnd, 0x65uLL);
    TickCount = GetTickCount();
    v12 = *(_DWORD *)(v10 + 144);
    *(_DWORD *)(v10 + 112) = TickCount;
    SetTimer(hWnd, 0x65uLL, v12, 0LL);
  }
  else if ( wParam == 101 )
  {
    v13 = *(_DWORD *)(WindowLongPtrW + 112);
    v14 = (GetTickCount() - v13) / *(_DWORD *)(WindowLongPtrW + 144);
    if ( (int)(255 - v14) > 0 )
      SetLayeredWindowAttributes(*(HWND *)(v10 + 96), 0, -1 - v14, 2u);
    else
      CHardwareButtonFlyout::HideFlyout((CHardwareButtonFlyout *)v10);
  }
  return v5;
}
