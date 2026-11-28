/*
 * XREFs of ?FrameWndProc@CAutoPlayHandlerChooser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x18016EC60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CAutoPlayHandlerChooser::FrameWndProc(HWND hwnd, UINT uMsg, WPARAM wParam, LPARAM lParam)
{
  LONG_PTR WindowLongPtrW; // rax

  WindowLongPtrW = GetWindowLongPtrW(hwnd, -21);
  if ( WindowLongPtrW )
    return (*(__int64 (__fastcall **)(LONG_PTR, _QWORD, WPARAM, LPARAM))(*(_QWORD *)WindowLongPtrW + 64LL))(
             WindowLongPtrW,
             uMsg,
             wParam,
             lParam);
  else
    return DefWindowProcW(hwnd, uMsg, wParam, lParam);
}
