/*
 * XREFs of ?Register@CSplashScreenElement@@SAJXZ @ 0x1803E34A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V?$StandardCreator@VCSplashScreenElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803E3338 (-Register@-$ClassInfo@VCSplashScreenElement@@VElement@DirectUI@@V-$StandardCreator@VCSplashScree.c)
 */

__int64 __fastcall CSplashScreenElement::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<CSplashScreenElement,DirectUI::Element,DirectUI::StandardCreator<CSplashScreenElement>>::Register(
           a1,
           a2,
           a3,
           a4);
}
