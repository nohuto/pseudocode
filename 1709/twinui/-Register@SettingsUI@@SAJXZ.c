/*
 * XREFs of ?Register@SettingsUI@@SAJXZ @ 0x1803AB370
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VSettingsUI@@VElement@DirectUI@@V?$EmptyCreator@VSettingsUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803AB258 (-Register@-$ClassInfo@VSettingsUI@@VElement@DirectUI@@V-$EmptyCreator@VSettingsUI@@@3@@DirectUI@.c)
 */

__int64 __fastcall SettingsUI::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        __int64 a4)
{
  return DirectUI::ClassInfo<SettingsUI,DirectUI::Element,DirectUI::EmptyCreator<SettingsUI>>::Register(a1, a2, a3, a4);
}
