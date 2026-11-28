/*
 * XREFs of ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x1801BFDA0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ @ 0x1801BA940 (-GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x1801BE4D0 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801C43E0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
 */

__int64 __fastcall CAutoplayDialog::OnTimeout(CAutoplayDialog *this, int iTimerID)
{
  unsigned int v2; // edi

  v2 = 0;
  if ( iTimerID == 1 )
  {
    if ( !this->_fActionInvoked )
    {
      if ( (unsigned int)CAutoPlayHandlerChooser::GetHandlerCount(this) == this->_cGeneralHandlers )
        CAutoplayDialog::HandleCancel(this, 0, 0);
      else
        CAutoplayDialog::_TryShowUI(this);
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
      {
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x13u, WPP_26af0a934a583ec2e53c863b487b8ee1_Traceguids, 3);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
