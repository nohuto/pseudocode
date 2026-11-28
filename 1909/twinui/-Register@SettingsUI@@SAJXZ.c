/*
 * XREFs of ?Register@SettingsUI@@SAJXZ @ 0x18037AAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSettingsUI@@VElement@DirectUI@@V?$EmptyCreator@VSettingsUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18037A954 (-Register@-$ClassInfo@VSettingsUI@@VElement@DirectUI@@V-$EmptyCreator@VSettingsUI@@@3@@DirectUI@.c)
 */

__int64 __fastcall SettingsUI::Register(__int64 a1, struct DirectUI::IClassInfo *a2, DirectUI::ClassInfoBase *a3)
{
  return DirectUI::ClassInfo<SettingsUI,DirectUI::Element,DirectUI::EmptyCreator<SettingsUI>>::Register(a1, a2, a3);
}
