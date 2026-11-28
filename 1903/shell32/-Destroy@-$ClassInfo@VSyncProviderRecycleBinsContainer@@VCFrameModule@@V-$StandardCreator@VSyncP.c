/*
 * XREFs of ?Destroy@?$ClassInfo@VSyncProviderRecycleBinsContainer@@VCFrameModule@@V?$StandardCreator@VSyncProviderRecycleBinsContainer@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x1800F52F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800F4DFC (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<SyncProviderRecycleBinsContainer,CFrameModule,DirectUI::StandardCreator<SyncProviderRecycleBinsContainer>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  SyncProviderRecycleBinsContainer::Class = 0LL;
}
