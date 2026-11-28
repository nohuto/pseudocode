/*
 * XREFs of ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x1803AD094
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803ACAF0 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18005A3C8 (McTemplateU0.c)
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x1803AD248 (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x1803AD2AC (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x1803AD360 (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 *     ?Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z @ 0x1803AE340 (-Create@AccountsSettingsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@_NPEAPEAV1@@Z.c)
 *     ?Destroy@AccountsSettingsUI@@QEAAJXZ @ 0x1803AE5A8 (-Destroy@AccountsSettingsUI@@QEAAJXZ.c)
 *     ?Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z @ 0x1803AE918 (-Show@AccountsSettingsUI@@QEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

void __fastcall SettingsController::_HandleSpecialButtons(SettingsController *this, DirectUI::Element *peFrom)
{
  const _EVENT_DESCRIPTOR *v3; // rdx
  AccountsSettingsUI *ppUI; // [rsp+30h] [rbp+8h] BYREF

  if ( peFrom == this->_peAccountsButton )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_Launch_Accounts_Start);
    if ( AccountsSettingsUI::Create(this->_spAppInfo.ptr_, this->_spHostWindow.ptr_, 0, &ppUI) >= 0
      && AccountsSettingsUI::Show(ppUI, 0LL) < 0 )
    {
      AccountsSettingsUI::Destroy(ppUI);
    }
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = &Settings_Launch_Accounts_Stop;
LABEL_24:
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, v3);
    }
  }
  else if ( peFrom == this->_pePermissionsButton )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_Launch_Permissions_Start);
    _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x10000uLL);
    SettingsController::_LaunchPermissionsUI(this);
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = &Settings_Launch_Permissions_Stop;
      goto LABEL_24;
    }
  }
  else if ( peFrom == this->_peRateAndReviewButton )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_Launch_RateAndReview_Start);
    _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x40000uLL);
    SettingsController::_LaunchRateAndReview(this);
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = &Settings_Launch_RateAndReview_Stop;
      goto LABEL_24;
    }
  }
  else if ( peFrom == this->_pePrivacyPolicyButton )
  {
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_Launch_PrivacyPolicy_Start);
    SettingsController::_LaunchPrivacyPolicy(this);
    if ( ((unsigned __int8)Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v3 = &Settings_Launch_PrivacyPolicy_Stop;
      goto LABEL_24;
    }
  }
}
