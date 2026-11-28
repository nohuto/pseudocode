/*
 * XREFs of ??$element_cast@VTouchButton@DirectUI@@@@YAPEAVTouchButton@DirectUI@@PEAVElement@1@@Z @ 0x1802A61C8
 * Callers:
 *     ?StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z @ 0x1802A72D0 (-StartRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z.c)
 *     ?OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802B1D70 (-OnInput@CTileActivateBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z @ 0x180407C54 (-LoadElements@CTransportControlsElement@@QEAAJPEAVCDUIHost@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VTouchButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x1802A6114 (--$IsSubclassOf@VTouchButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 */

DirectUI::TouchButton *__fastcall element_cast<DirectUI::TouchButton>(DirectUI::Element *pe)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( pe && IsSubclassOf<DirectUI::TouchButton>(pe) )
    return (DirectUI::TouchButton *)pe;
  return (DirectUI::TouchButton *)v1;
}
