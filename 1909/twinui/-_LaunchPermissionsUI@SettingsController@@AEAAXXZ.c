/*
 * XREFs of ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x18037CBDC
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18037C9E8 (-_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x18045438C (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 */

void __fastcall SettingsController::_LaunchPermissionsUI(struct AppInfo **this)
{
  struct PermissionsUI *v1; // rbx
  struct PermissionsUI *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)PermissionsUI::Create(this[8], this[7], &v2) >= 0 )
  {
    v1 = v2;
    DirectUI::Element::SetVisible(v2, 1);
    if ( (*(int (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 27) + 272LL))(*((_QWORD *)v1 + 27)) < 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 27) + 296LL))(*((_QWORD *)v1 + 27));
  }
}
