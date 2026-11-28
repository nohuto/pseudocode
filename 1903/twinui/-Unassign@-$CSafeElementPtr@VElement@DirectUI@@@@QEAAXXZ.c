/*
 * XREFs of ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18031CE88
 * Callers:
 *     ??1?$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ @ 0x180312E0C (--1-$CSafeElementPtr@VElement@DirectUI@@@@QEAA@XZ.c)
 *     ??1CSettingsFlowController@@EEAA@XZ @ 0x180379EB0 (--1CSettingsFlowController@@EEAA@XZ.c)
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z @ 0x18037AA10 (-Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCAT.c)
 *     ??1SettingsController@@MEAA@XZ @ 0x18037C704 (--1SettingsController@@MEAA@XZ.c)
 *     ?Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z @ 0x18037CE04 (-Initialize@SettingsController@@IEAAJPEAVSettingsUI@@PEAVAppInfo@@@Z.c)
 *     ?_CleanUp@SettingsController@@AEAAXXZ @ 0x18037D6E0 (-_CleanUp@SettingsController@@AEAAXXZ.c)
 *     ??1AccountsSettingsController@@MEAA@XZ @ 0x180380BE4 (--1AccountsSettingsController@@MEAA@XZ.c)
 *     ?Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z @ 0x180380F98 (-Initialize@AccountsSettingsController@@IEAAJPEAVAccountsSettingsUI@@PEAVAppInfo@@_N@Z.c)
 *     ?_CleanUp@AccountsSettingsController@@AEAAXXZ @ 0x1803817E0 (-_CleanUp@AccountsSettingsController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSafeElementPtr<DirectUI::Element>::Unassign(CSafeElementPtr<SettingsUI> *this)
{
  SettingsUI *pe; // rcx

  pe = this->_pe;
  if ( pe )
  {
    DirectUI::Element::RemoveListener(pe, this);
    this->_pe = 0LL;
  }
}
