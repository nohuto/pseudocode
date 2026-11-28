/*
 * XREFs of ?Destroy@?$ClassInfo@VCPreviewBackground@@VCElementWithSite@@V?$StandardCreator@VCPreviewBackground@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800F5050
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800F4DFC (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CPreviewBackground,CElementWithSite,DirectUI::StandardCreator<CPreviewBackground>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CPreviewBackground::Class = 0LL;
}
