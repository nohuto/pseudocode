/*
 * XREFs of ?Register@QuickLinkTile@@SAJXZ @ 0x180385EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V?$StandardCreator@VQuickLinkTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803858EC (-Register@-$ClassInfo@VQuickLinkTile@@VAnimatedTouchButton@@V-$StandardCreator@VQuickLinkTile@@@.c)
 */

__int64 __fastcall QuickLinkTile::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<QuickLinkTile,AnimatedTouchButton,DirectUI::StandardCreator<QuickLinkTile>>::Register(
           a1,
           a2,
           a3);
}
