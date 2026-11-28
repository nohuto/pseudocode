/*
 * XREFs of ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ @ 0x1800F8CF0
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x1800FC830 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 * Callees:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1800FBABC (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::HandleToastActivated(CAutoPlayHandlerChooser *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 12LL, &WPP_d0edd54277663364e6cb8ecacdf5b807_Traceguids);
  }
  CAutoPlayHandlerChooser::_ShowFlyout(this);
  return 0LL;
}
