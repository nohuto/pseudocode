/*
 * XREFs of ?s_WndProc@CImpWorkerWndProc@@KA_JPEAUHWND__@@I_K_J@Z @ 0x1800B37C0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddWndRef@CImpWorkerWndProc@@AEAAXXZ @ 0x18011EC18 (-AddWndRef@CImpWorkerWndProc@@AEAAXXZ.c)
 *     ?OnWindowDestroyed@CImpWorkerWndProc@@AEAAXXZ @ 0x18011EC64 (-OnWindowDestroyed@CImpWorkerWndProc@@AEAAXXZ.c)
 *     ?ReleaseWndRef@CImpWorkerWndProc@@AEAAXXZ @ 0x18011EC98 (-ReleaseWndRef@CImpWorkerWndProc@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CImpWorkerWndProc::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  CImpWorkerWndProc *WindowLongPtrW; // rax
  CImpWorkerWndProc *v9; // rbx
  __int64 v10; // rsi

  WindowLongPtrW = (CImpWorkerWndProc *)GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return DefWindowProcW(hWnd, Msg, wParam, lParam);
  CImpWorkerWndProc::AddWndRef(WindowLongPtrW);
  v10 = (*(__int64 (__fastcall **)(CImpWorkerWndProc *, HWND, _QWORD, WPARAM, LPARAM))(*(_QWORD *)v9 + 8LL))(
          v9,
          hWnd,
          Msg,
          wParam,
          lParam);
  if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    *((_QWORD *)v9 + 1) = 0LL;
    CImpWorkerWndProc::OnWindowDestroyed(v9);
  }
  CImpWorkerWndProc::ReleaseWndRef(v9);
  return v10;
}
