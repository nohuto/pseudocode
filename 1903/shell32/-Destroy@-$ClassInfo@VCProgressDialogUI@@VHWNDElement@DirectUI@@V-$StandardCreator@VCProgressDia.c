/*
 * XREFs of ?Destroy@?$ClassInfo@VCProgressDialogUI@@VHWNDElement@DirectUI@@V?$StandardCreator@VCProgressDialogUI@@@3@@DirectUI@@UEAAXXZ @ 0x1800F4E90
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800F4DFC (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CProgressDialogUI,DirectUI::HWNDElement,DirectUI::StandardCreator<CProgressDialogUI>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CProgressDialogUI::Class = 0LL;
}
