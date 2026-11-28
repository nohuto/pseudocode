/*
 * XREFs of ?OnTimer@CAutoPlayHandlerChooser@@IEAA_JH@Z @ 0x1801BB2D0
 * Callers:
 *     ?ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z @ 0x1801BBCF8 (-ShowTimeout@CAutoPlayHandlerChooser@@IEAAXHH@Z.c)
 *     ?WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z @ 0x1801BC640 (-WndProc@CAutoPlayHandlerChooser@@UEAA_JI_K_J@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801BF6F0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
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
