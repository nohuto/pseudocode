/*
 * XREFs of ?_InIMEComposition@CMVPEditControl@@AEAAHXZ @ 0x1802FFC30
 * Callers:
 *     ?_OnDetectedChanges@CMVPEditControl@@AEAAXXZ @ 0x1803005B4 (-_OnDetectedChanges@CMVPEditControl@@AEAAXXZ.c)
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x180300898 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 *     ?_OnOuterDelayedScrollBar@CMVPEditControl@@AEAAXPEAUHWND__@@JJ@Z @ 0x1803014F4 (-_OnOuterDelayedScrollBar@CMVPEditControl@@AEAAXPEAUHWND__@@JJ@Z.c)
 *     ?_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ @ 0x180302CDC (-_UpdateOnSelChange@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CMVPEditControl::_InIMEComposition(HWND *this)
{
  return SendMessageW(this[44], 0x47Au, 0LL, 0LL) != 0;
}
