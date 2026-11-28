/*
 * XREFs of ?_UpdateTargetElementMarqueedState@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1802E0F9C
 * Callers:
 *     ?_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1802D7294 (-_EnterModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
 *     ?_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z @ 0x1802D75C0 (-_ExitModeCore@COperationStatusTileRateChartAccessibilityHelper@@AEAAJW4RateChartModes@1@@Z.c)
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
  int v7; // edx
  unsigned int v8; // eax

  v4 = *a1;
  result = v4 == 0LL ? 0x8000FFFF : 0;
  if ( v4 )
  {
    AccState = DirectUI::Element::GetAccState(v4);
    v7 = AccState | 0x2000;
    v8 = AccState & 0xFFFFDFFF;
    if ( a2 != 2 )
      v7 = v8;
    return DirectUI::Element::SetAccState(*a1, v7);
  }
  return result;
}
