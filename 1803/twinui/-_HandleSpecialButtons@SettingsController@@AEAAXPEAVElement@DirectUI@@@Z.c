/*
 * XREFs of ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1802FC24C
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1802FBBF0 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x1802FC400 (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x1802FC464 (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x1802FC518 (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1802FD510 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1802FD778 (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1802FDAA0 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

void __fastcall SettingsController::_HandleSpecialButtons(struct AppInfo **this, struct DirectUI::Element *a2)
{
  void *v3; // rdx
  AccountsSettingsUI *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( a2 == this[11] )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_Launch_Accounts_Start);
    if ( (int)AccountsSettingsUI::Create(this[8], this[7], 0, &v4) >= 0 && (int)AccountsSettingsUI::Show(v4, 0LL) < 0 )
      AccountsSettingsUI::Destroy(v4);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = &Settings_Launch_Accounts_Stop;
LABEL_24:
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v3);
    }
  }
  else if ( a2 == this[12] )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_Launch_Permissions_Start);
    _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x10000uLL);
    SettingsController::_LaunchPermissionsUI((SettingsController *)this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = &Settings_Launch_Permissions_Stop;
      goto LABEL_24;
    }
  }
  else if ( a2 == this[13] )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_Launch_RateAndReview_Start);
    _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x40000uLL);
    SettingsController::_LaunchRateAndReview((SettingsController *)this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = &Settings_Launch_RateAndReview_Stop;
      goto LABEL_24;
    }
  }
  else if ( a2 == this[14] )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_Launch_PrivacyPolicy_Start);
    SettingsController::_LaunchPrivacyPolicy((SettingsController *)this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = &Settings_Launch_PrivacyPolicy_Stop;
      goto LABEL_24;
    }
  }
}
