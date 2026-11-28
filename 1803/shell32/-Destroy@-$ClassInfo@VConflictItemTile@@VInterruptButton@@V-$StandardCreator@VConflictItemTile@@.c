/*
 * XREFs of ?Destroy@?$ClassInfo@VConflictItemTile@@VInterruptButton@@V?$StandardCreator@VConflictItemTile@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180273460
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VPauseButton@@VCheckButton@@V?$StandardCreator@VPauseButton@@@DirectUI@@@0@@Z @ 0x180023580 (--$HDelete@V-$ClassInfo@VPauseButton@@VCheckButton@@V-$StandardCreator@VPauseButton@@@DirectUI@@.c)
 */

void __fastcall DirectUI::ClassInfo<ConflictItemTile,InterruptButton,DirectUI::StandardCreator<ConflictItemTile>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<PauseButton,CheckButton,DirectUI::StandardCreator<PauseButton>>>(a1);
  ConflictItemTile::s_pClassInfo = 0LL;
}
