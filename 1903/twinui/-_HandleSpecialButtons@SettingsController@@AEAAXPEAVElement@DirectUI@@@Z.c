/*
 * XREFs of ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18037D868
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18037D230 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     McTemplateU0 @ 0x1800870C0 (McTemplateU0.c)
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ @ 0x18037DA04 (-_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x18037DA5C (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x18037DACC (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x18037DB8C (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_HandleSpecialButtons(
        SettingsController *this,
        DirectUI::Element *peFrom,
        const _GUID *a3)
{
  const _GUID *v4; // r8
  const _EVENT_DESCRIPTOR *v5; // rdx

  if ( peFrom == this->_peAccountsButton )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_Launch_Accounts_Start, a3);
    SettingsController::_LaunchAccountsSettingsUI(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      v5 = &Settings_Launch_Accounts_Stop;
LABEL_21:
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, v5, v4);
    }
  }
  else if ( peFrom == this->_pePermissionsButton )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_Launch_Permissions_Start, a3);
    _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x10000uLL);
    SettingsController::_LaunchPermissionsUI(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      v5 = &Settings_Launch_Permissions_Stop;
      goto LABEL_21;
    }
  }
  else if ( peFrom == this->_peRateAndReviewButton )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_Launch_RateAndReview_Start, a3);
    _InterlockedOr64((volatile signed __int64 *)&CSettingsSqm::_sPaneUsage, 0x40000uLL);
    SettingsController::_LaunchRateAndReview(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      v5 = &Settings_Launch_RateAndReview_Stop;
      goto LABEL_21;
    }
  }
  else if ( peFrom == this->_pePrivacyPolicyButton )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
      McTemplateU0(&MICROSOFT_TWINUI_PUBLISHER_Context, &Settings_Launch_PrivacyPolicy_Start, a3);
    SettingsController::_LaunchPrivacyPolicy(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
    {
      v5 = &Settings_Launch_PrivacyPolicy_Stop;
      goto LABEL_21;
    }
  }
}
