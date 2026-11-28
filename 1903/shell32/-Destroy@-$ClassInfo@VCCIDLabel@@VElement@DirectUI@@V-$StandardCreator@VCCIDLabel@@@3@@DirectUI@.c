/*
 * XREFs of ?Destroy@?$ClassInfo@VCCIDLabel@@VElement@DirectUI@@V?$StandardCreator@VCCIDLabel@@@3@@DirectUI@@UEAAXXZ @ 0x1800F5230
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800F4DFC (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CCIDLabel,DirectUI::Element,DirectUI::StandardCreator<CCIDLabel>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CCIDLabel::Class = 0LL;
}
