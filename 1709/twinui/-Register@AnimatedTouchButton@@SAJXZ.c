/*
 * XREFs of ?Register@AnimatedTouchButton@@SAJXZ @ 0x1803D37F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAnimatedTouchButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803D2C60 (-Register@-$ClassInfo@VAnimatedTouchButton@@VTouchButton@DirectUI@@V-$StandardCreator@VAnimatedT.c)
 */

__int64 __fastcall AnimatedTouchButton::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<AnimatedTouchButton,DirectUI::TouchButton,DirectUI::StandardCreator<AnimatedTouchButton>>::Register(
           a1,
           a2,
           a3,
           a4);
}
