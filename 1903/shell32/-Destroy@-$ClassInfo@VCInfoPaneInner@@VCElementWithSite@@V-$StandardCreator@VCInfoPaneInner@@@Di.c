/*
 * XREFs of ?Destroy@?$ClassInfo@VCInfoPaneInner@@VCElementWithSite@@V?$StandardCreator@VCInfoPaneInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800F4BC0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800F4DFC (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CInfoPaneInner,CElementWithSite,DirectUI::StandardCreator<CInfoPaneInner>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CInfoPaneInner::Class = 0LL;
  return result;
}
