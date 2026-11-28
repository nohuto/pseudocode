/*
 * XREFs of ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x18029E1EC
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x18029EA68 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18029ED2C (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnOuterDelayedScrollBar@CMVPEditControl@@AEAAXPEAUHWND__@@JJ@Z @ 0x18029F878 (-_OnOuterDelayedScrollBar@CMVPEditControl@@AEAAXPEAUHWND__@@JJ@Z.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x1802A0EDC (-_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMVPEditControl::_InIMEComposition(HWND *this)
{
  return SendMessageW(this[44], 0x47Au, 0LL, 0LL) != 0;
}
