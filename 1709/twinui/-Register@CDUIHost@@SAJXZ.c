/*
 * XREFs of ?Register@CDUIHost@@SAJXZ @ 0x180464500
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x180464404 (-Register@-$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCDUIHost@@@3@@D.c)
 */

__int64 __fastcall CDUIHost::Register(
        DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost> > *a1,
        _RTL_CRITICAL_SECTION *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register(
           a1,
           a2,
           a3,
           a4);
}
