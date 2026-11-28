/*
 * XREFs of ?Destroy@?$ClassInfo@VCheckboxElement@@VAccessibleButton@DirectUI@@V?$StandardCreator@VCheckboxElement@@@3@@DirectUI@@UEAAXXZ @ 0x1803D1D90
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x180023580 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CheckboxElement,DirectUI::AccessibleButton,DirectUI::StandardCreator<CheckboxElement>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CheckboxElement::s_pClassInfo = 0LL;
}
