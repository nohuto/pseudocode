/*
 * XREFs of ?Register@SharableItemTile@@SAJXZ @ 0x1803A6B50
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V?$EmptyCreator@VSharableItemTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803A67B0 (-Register@-$ClassInfo@VSharableItemTile@@VAnimatedTouchButton@@V-$EmptyCreator@VSharableItemTile.c)
 */

__int64 __fastcall SharableItemTile::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        __int64 a4)
{
  return DirectUI::ClassInfo<SharableItemTile,AnimatedTouchButton,DirectUI::EmptyCreator<SharableItemTile>>::Register(
           a1,
           a2,
           a3,
           a4);
}
