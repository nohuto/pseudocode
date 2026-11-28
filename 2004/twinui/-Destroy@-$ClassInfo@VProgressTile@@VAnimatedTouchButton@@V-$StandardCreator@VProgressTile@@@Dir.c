/*
 * XREFs of ?Destroy@?$ClassInfo@VProgressTile@@VAnimatedTouchButton@@V?$StandardCreator@VProgressTile@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180370B50
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x1800171B0 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<ProgressTile,AnimatedTouchButton,DirectUI::StandardCreator<ProgressTile>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  ProgressTile::s_pClassInfo = 0LL;
}
