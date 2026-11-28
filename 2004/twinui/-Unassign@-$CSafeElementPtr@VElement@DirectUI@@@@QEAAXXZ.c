/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x1802EB068
 * Callers:
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x1802E102C (--1-$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 *     ??1CSettingsFlowController@@EEAA@XZ @ 0x18034DB78 (--1CSettingsFlowController@@EEAA@XZ.c)
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x18034E680 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x180350408 (--1SettingsController@@MEAA@XZ.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x180350AE4 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x180351408 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x1803548F4 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180354CB8 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x180355504 (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::Unassign(__int64 a1)
{
  DirectUI::Element *v2; // rcx

  v2 = *(DirectUI::Element **)(a1 + 8);
  if ( v2 )
  {
    DirectUI::Element::RemoveListener(v2, (struct DirectUI::IElementListener *)a1);
    *(_QWORD *)(a1 + 8) = 0LL;
  }
}
