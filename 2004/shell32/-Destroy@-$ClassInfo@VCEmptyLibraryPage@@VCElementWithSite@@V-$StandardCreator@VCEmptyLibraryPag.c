/*
 * XREFs of ?Destroy@?$ClassInfo@VCEmptyLibraryPage@@VCElementWithSite@@V?$StandardCreator@VCEmptyLibraryPage@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800F2F70
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800F2AE0 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CEmptyLibraryPage,CElementWithSite,DirectUI::StandardCreator<CEmptyLibraryPage>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CEmptyLibraryPage::Class = 0LL;
}
