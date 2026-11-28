/*
 * XREFs of ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18035CF28
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18035C8F0 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x18002FB4C (McTemplateU0.c)
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ @ 0x18035D0C4 (-_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x18035D11C (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x18035D18C (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x18035D24C (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_HandleSpecialButtons(
        SettingsController *this,
        struct DirectUI::Element *a2,
        __int64 a3)
{
  __int64 v4; // r8
  void *v5; // rdx

  if ( a2 == *((struct DirectUI::Element **)this + 11) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_Launch_Accounts_Start, a3);
    SettingsController::_LaunchAccountsSettingsUI(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v5 = &Settings_Launch_Accounts_Stop;
LABEL_21:
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)v5, v4);
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 12) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_Launch_Permissions_Start, a3);
    _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x10000uLL);
    SettingsController::_LaunchPermissionsUI(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v5 = &Settings_Launch_Permissions_Stop;
      goto LABEL_21;
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 13) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_Launch_RateAndReview_Start, a3);
    _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x40000uLL);
    SettingsController::_LaunchRateAndReview(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v5 = &Settings_Launch_RateAndReview_Stop;
      goto LABEL_21;
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 14) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&Settings_Launch_PrivacyPolicy_Start, a3);
    SettingsController::_LaunchPrivacyPolicy(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v5 = &Settings_Launch_PrivacyPolicy_Stop;
      goto LABEL_21;
    }
  }
}
