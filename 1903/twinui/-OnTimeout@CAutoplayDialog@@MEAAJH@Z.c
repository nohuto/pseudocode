/*
 * XREFs of ?OnTimeout@CAutoplayDialog@@MEAAJH@Z @ 0x180174C10
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ @ 0x18016EF10 (-GetHandlerCount@CAutoPlayHandlerChooser@@MEAAHXZ.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     ?HandleCancel@CAutoplayDialog@@MEAA_JGH@Z @ 0x180173190 (-HandleCancel@CAutoplayDialog@@MEAA_JGH@Z.c)
 *     ?_TryShowUI@CAutoplayDialog@@EEAAJXZ @ 0x1801798D0 (-_TryShowUI@CAutoplayDialog@@EEAAJXZ.c)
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
        WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 7), 0x13u, WPP_973476c37d4f31b82a4ca6e8afadece6_Traceguids, 3);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
