/*
 * XREFs of ?Destroy@?$ClassInfo@VCInfoBarHostModuleInner@@VCElementWithSite@@V?$StandardCreator@VCInfoBarHostModuleInner@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800F4B20
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800F4DFC (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

__int64 __fastcall DirectUI::ClassInfo<CInfoBarHostModuleInner,CElementWithSite,DirectUI::StandardCreator<CInfoBarHostModuleInner>>::Destroy(
        DirectUI *a1)
{
  __int64 result; // rax

  result = DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CInfoBarHostModuleInner::Class = 0LL;
  return result;
}
