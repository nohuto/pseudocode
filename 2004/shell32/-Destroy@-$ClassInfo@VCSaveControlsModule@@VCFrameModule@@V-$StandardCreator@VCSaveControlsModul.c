/*
 * XREFs of ?Destroy@?$ClassInfo@VCSaveControlsModule@@VCFrameModule@@V?$StandardCreator@VCSaveControlsModule@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800F2E90
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800F2AE0 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<CSaveControlsModule,CFrameModule,DirectUI::StandardCreator<CSaveControlsModule>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  CSaveControlsModule::Class = 0LL;
}
