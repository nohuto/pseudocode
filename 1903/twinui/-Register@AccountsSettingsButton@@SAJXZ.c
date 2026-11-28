/*
 * XREFs of ?Register@AccountsSettingsButton@@SAJXZ @ 0x18037FDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$ClassInfo@VAccountsSettingsButton@@VTouchButton@DirectUI@@V?$StandardCreator@VAccountsSettingsButton@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z @ 0x18037FC98 (-Register@-$ClassInfo@VAccountsSettingsButton@@VTouchButton@DirectUI@@V-$StandardCreator@VAccoun.c)
 */

__int64 __fastcall AccountsSettingsButton::Register(
        _RTL_CRITICAL_SECTION *a1,
        DirectUI::IClassInfo *a2,
        const DirectUI::PropertyInfo **a3,
        unsigned int a4)
{
  return DirectUI::ClassInfo<AccountsSettingsButton,DirectUI::TouchButton,DirectUI::StandardCreator<AccountsSettingsButton>>::Register(
           a1,
           a2,
           a3,
           a4);
}
