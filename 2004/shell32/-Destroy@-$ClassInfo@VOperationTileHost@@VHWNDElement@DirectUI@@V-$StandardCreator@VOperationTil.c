/*
 * XREFs of ?Destroy@?$ClassInfo@VOperationTileHost@@VHWNDElement@DirectUI@@V?$StandardCreator@VOperationTileHost@@@3@@DirectUI@@UEAAXXZ @ 0x180303400
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x1800F2AE0 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<OperationTileHost,DirectUI::HWNDElement,DirectUI::StandardCreator<OperationTileHost>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  OperationTileHost::s_pClassInfo = 0LL;
}
