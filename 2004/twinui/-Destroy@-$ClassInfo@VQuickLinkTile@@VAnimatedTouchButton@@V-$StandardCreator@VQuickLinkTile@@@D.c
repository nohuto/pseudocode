/*
 * XREFs of ?Destroy@?$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V?$StandardCreator@VQuickLinkTile@@@DirectUI@@@DirectUI@@UEAAXXZ @ 0x180370B70
 * Callers:
 *     <none>
 * Callees:
 *     ??$HDelete@V?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@DirectUI@@@DirectUI@@YAXPEAV?$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V?$StandardCreator@VAccountsCommandsLink@@@3@@0@@Z @ 0x1800171B0 (--$HDelete@V-$ClassInfo@VAccountsCommandsLink@@VTouchHyperLink@DirectUI@@V-$StandardCreator@VAcc.c)
 */

void __fastcall DirectUI::ClassInfo<QuickLinkTile,AnimatedTouchButton,DirectUI::StandardCreator<QuickLinkTile>>::Destroy(
        DirectUI *a1)
{
  DirectUI::HDelete<DirectUI::ClassInfo<AccountsCommandsLink,DirectUI::TouchHyperLink,DirectUI::StandardCreator<AccountsCommandsLink>>>(a1);
  QuickLinkTile::s_pClassInfo = 0LL;
}
