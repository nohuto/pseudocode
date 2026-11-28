/*
 * XREFs of ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ @ 0x18014FF40
 * Callers:
 *     ?HandleToastActivated@CAutoplayDialog@@UEAAJXZ @ 0x180154EE0 (-HandleToastActivated@CAutoplayDialog@@UEAAJXZ.c)
 * Callees:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x180153214 (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1801535BC (WPP_SF_.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::HandleToastActivated(CAutoPlayHandlerChooser *this)
{
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 12LL, &WPP_eea123a91d613b077907c71319ea9246_Traceguids);
  }
  CAutoPlayHandlerChooser::_ShowFlyout(this);
  return 0LL;
}
