/*
 * XREFs of ?WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z @ 0x180170FF0
 * Callers:
 *     ?WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z @ 0x180176BE0 (-WndProc@CAutoplayDialog@@MEAA_JI_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z @ 0x18016FA28 (-OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z.c)
 */

LRESULT __fastcall CAutoPlayHandlerChooser::WndProc(
        CAutoPlayHandlerChooser *this,
        _BOOL8 uMsg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v4; // rbx
  UINT v7; // esi
  CAutoPlayHandlerChooser_vtbl *v8; // rax
  HWND v9; // rax
  void (*HandleToastActivated)(void); // rax

  v4 = 0LL;
  v7 = uMsg;
  if ( uMsg == 275 )
    return CAutoPlayHandlerChooser::OnTimer(this, wParam);
  if ( uMsg == 1030 )
  {
    HandleToastActivated = (void (*)(void))this->HandleToastActivated;
LABEL_9:
    HandleToastActivated();
    return v4;
  }
  if ( uMsg != 1031 )
  {
    v8 = this->__vftable;
    if ( uMsg != 1032 )
    {
      v9 = (HWND)((__int64 (*)(void))v8->GetMainWindow)();
      return DefWindowProcW(v9, v7, wParam, lParam);
    }
    HandleToastActivated = (void (*)(void))v8->TryAddDownloadingHandler;
    goto LABEL_9;
  }
  LOBYTE(uMsg) = wParam == 1;
  this->HandleToastDismissed(this, uMsg);
  return v4;
}
