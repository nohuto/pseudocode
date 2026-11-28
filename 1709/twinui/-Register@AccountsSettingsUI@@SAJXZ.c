/*
 * XREFs of ?Register@AccountsSettingsUI@@SAJXZ @ 0x1803AE8E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VAccountsSettingsUI@@VElement@DirectUI@@V?$EmptyCreator@VAccountsSettingsUI@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x1803AE7CC (-Register@-$ClassInfo@VAccountsSettingsUI@@VElement@DirectUI@@V-$EmptyCreator@VAccountsSettingsU.c)
 */

__int64 __fastcall AccountsSettingsUI::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        __int64 a4)
{
  return DirectUI::ClassInfo<AccountsSettingsUI,DirectUI::Element,DirectUI::EmptyCreator<AccountsSettingsUI>>::Register(
           a1,
           a2,
           a3,
           a4);
}
