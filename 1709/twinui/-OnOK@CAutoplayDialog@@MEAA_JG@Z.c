/*
 * XREFs of ?OnOK@CAutoplayDialog@@MEAA_JG@Z @ 0x1801BFD50
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x1801BE550 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 *     ?HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z @ 0x1801BE5F0 (-HandleToastDismissed@CAutoplayDialog@@UEAAJ_N@Z.c)
 *     ?OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z @ 0x1801BF6F0 (-OnInitDialog@CAutoplayDialog@@MEAA_J_K_J@Z.c)
 *     ?_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z @ 0x1801C2674 (-_OnSniffComplete@CAutoplayDialog@@AEAA_JK@Z.c)
 * Callees:
 *     ?HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ @ 0x1801BAB04 (-HideFlyout@CAutoPlayHandlerChooser@@QEAAXXZ.c)
 *     ?QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ @ 0x1801BB344 (-QuitMessageLoop@CAutoPlayHandlerChooser@@IEAAXXZ.c)
 *     ?_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z @ 0x1801C1DAC (-_InvokeAndClose@CAutoplayDialog@@AEAA_JG@Z.c)
 */

__int64 __fastcall CAutoplayDialog::OnOK(CAutoplayDialog *this, unsigned __int16 wNotif)
{
  __int64 v2; // rdi
  __int64 v4; // rax

  v2 = 0LL;
  if ( this->_fPostponeDefault )
  {
    this->_fDefaultPostponed = 1;
  }
  else
  {
    v4 = CAutoplayDialog::_InvokeAndClose(this, wNotif);
    this->_fCleanedUp = 1;
    v2 = v4;
    CAutoPlayHandlerChooser::HideFlyout(this);
    CAutoPlayHandlerChooser::QuitMessageLoop(this);
  }
  return v2;
}
