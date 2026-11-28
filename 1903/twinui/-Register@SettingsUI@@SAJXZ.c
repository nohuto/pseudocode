/*
 * XREFs of ?Register@SettingsUI@@SAJXZ @ 0x18037B920
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSettingsUI@@VElement@DirectUI@@V?$EmptyCreator@VSettingsUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18037B7D4 (-Register@-$ClassInfo@VSettingsUI@@VElement@DirectUI@@V-$EmptyCreator@VSettingsUI@@@3@@DirectUI@.c)
 */

__int64 __fastcall SettingsUI::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<SettingsUI,DirectUI::Element,DirectUI::EmptyCreator<SettingsUI>>::Register(a1, a2, a3, a4);
}
