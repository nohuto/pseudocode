/*
 * XREFs of ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z @ 0x18016FA28
 * Callers:
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1801705DC (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     ?WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z @ 0x180170FF0 (-WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x180174530 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::OnTimer(CAutoPlayHandlerChooser *this, int iTimerID)
{
  int nTimeRemaining; // eax
  UINT_PTR v4; // rsi
  HWND v5; // rax

  nTimeRemaining = this->_nTimeRemaining;
  v4 = iTimerID;
  if ( nTimeRemaining > 0 )
  {
    this->_nTimeRemaining = nTimeRemaining - 500;
  }
  else
  {
    v5 = this->GetMainWindow(this);
    KillTimer(v5, v4);
    this->OnTimeout(this, v4);
  }
  return 1LL;
}
