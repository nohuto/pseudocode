/*
 * XREFs of ?SetDefaultFocusableElement@AccountsSettingsUI@@QEAAXXZ @ 0x1802FA5A0
 * Callers:
 *     ?Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802FA5C8 (-Show@SettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppCommands@SettingsController@@AEAAX_N@Z @ 0x1802FC6C0 (-_ShowAppCommands@SettingsController@@AEAAX_N@Z.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802FDAA0 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z @ 0x180300094 (-_ShowAppAccountSettings@AccountsSettingsController@@AEAAX_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AccountsSettingsUI::SetDefaultFocusableElement(AccountsSettingsUI *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 30);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 168LL))(v1);
}
