/*
 * XREFs of ?Register@CDUIHost@@SAJXZ @ 0x18039E7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V?$StandardCreator@VCDUIHost@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18039E6F4 (-Register@-$ClassInfo@VCDUIHost@@VTouchHWNDElement@DirectUI@@V-$StandardCreator@VCDUIHost@@@3@@D.c)
 */

__int64 __fastcall CDUIHost::Register(struct DirectUI::IClassInfo *a1, __int64 a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<CDUIHost,DirectUI::TouchHWNDElement,DirectUI::StandardCreator<CDUIHost>>::Register(
           a1,
           a2,
           a3);
}
