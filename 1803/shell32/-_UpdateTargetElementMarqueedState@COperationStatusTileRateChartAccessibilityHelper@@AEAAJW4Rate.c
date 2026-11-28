/*
 * XREFs of ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x180285A30
 * Callers:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18027CCAC (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x18027CF94 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __fastcall COperationStatusTileRateChartAccessibilityHelper::_UpdateTargetElementMarqueedState(
        DirectUI::Element **a1,
        int a2)
{
  DirectUI::Element *v4; // rcx
  unsigned int result; // eax
  int AccState; // eax
  unsigned int v7; // eax

  v4 = *a1;
  result = v4 == 0LL ? 0x8000FFFF : 0;
  if ( v4 )
  {
    AccState = DirectUI::Element::GetAccState(v4);
    if ( a2 == 2 )
      v7 = AccState | 0x2000;
    else
      v7 = AccState & 0xFFFFDFFF;
    return DirectUI::Element::SetAccState(*a1, v7);
  }
  return result;
}
