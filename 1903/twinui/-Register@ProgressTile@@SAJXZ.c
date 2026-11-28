/*
 * XREFs of ?Register@ProgressTile@@SAJXZ @ 0x1803A6AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VProgressTile@@VAnimatedTouchButton@@V?$StandardCreator@VProgressTile@@@DirectUI@@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803A6414 (-Register@-$ClassInfo@VProgressTile@@VAnimatedTouchButton@@V-$StandardCreator@VProgressTile@@@Di.c)
 */

__int64 __fastcall ProgressTile::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        __int64 a4)
{
  return DirectUI::ClassInfo<ProgressTile,AnimatedTouchButton,DirectUI::StandardCreator<ProgressTile>>::Register(
           a1,
           a2,
           a3,
           a4);
}
