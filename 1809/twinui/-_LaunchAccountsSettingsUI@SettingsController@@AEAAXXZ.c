/*
 * XREFs of ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ @ 0x18035D0C4
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18035CF28 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x18035E4BC (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x18035EA74 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

void __fastcall SettingsController::_LaunchAccountsSettingsUI(struct AppInfo **this)
{
  AccountsSettingsUI *v1; // rbx
  AccountsSettingsUI *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)AccountsSettingsUI::Create(this[8], this[7], 0, &v2) >= 0 )
  {
    v1 = v2;
    if ( (int)AccountsSettingsUI::Show(v2, 0LL) < 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 28) + 296LL))(*((_QWORD *)v1 + 28));
  }
}
