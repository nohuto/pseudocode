/*
 * XREFs of ?Register@ShellItemLinkFitter@@SAJXZ @ 0x1802D22A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VShellItemLinkFitter@@VElement@DirectUI@@V?$StandardCreator@VShellItemLinkFitter@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1802D1FFC (-Register@-$ClassInfo@VShellItemLinkFitter@@VElement@DirectUI@@V-$StandardCreator@VShellItemLink.c)
 */

__int64 ShellItemLinkFitter::Register(void)
{
  return DirectUI::ClassInfo<ShellItemLinkFitter,DirectUI::Element,DirectUI::StandardCreator<ShellItemLinkFitter>>::Register();
}
