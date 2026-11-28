/*
 * XREFs of ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z @ 0x180352120
 * Callers:
 *     ?OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180351AA0 (-OnListenedEvent@SettingsController@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180117FA4 (McGenEventWrite_EventWriteTransfer.c)
 *     ?_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ @ 0x1803522AC (-_LaunchAccountsSettingsUI@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchPermissionsUI@SettingsController@@AEAAXXZ @ 0x180352304 (-_LaunchPermissionsUI@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ @ 0x180352378 (-_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ.c)
 *     ?_LaunchRateAndReview@SettingsController@@AEAAXXZ @ 0x180352438 (-_LaunchRateAndReview@SettingsController@@AEAAXXZ.c)
 */

void __fastcall SettingsController::_HandleSpecialButtons(
        SettingsController *this,
        struct DirectUI::Element *a2,
        __int64 a3)
{
  __int64 v4; // r8
  const EVENT_DESCRIPTOR *v5; // rdx
  _BYTE v6[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( a2 == *((struct DirectUI::Element **)this + 11) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_Accounts_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v6);
    SettingsController::_LaunchAccountsSettingsUI(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v5 = (const EVENT_DESCRIPTOR *)&Settings_Launch_Accounts_Stop;
LABEL_21:
      McGenEventWrite_EventWriteTransfer(&MICROSOFT_TWINUI_PUBLISHER_Context, v5, v4, 1u, (PEVENT_DATA_DESCRIPTOR)v6);
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 12) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_Permissions_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v6);
    SettingsController::_LaunchPermissionsUI(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v5 = (const EVENT_DESCRIPTOR *)&Settings_Launch_Permissions_Stop;
      goto LABEL_21;
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 13) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_RateAndReview_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v6);
    SettingsController::_LaunchRateAndReview(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v5 = (const EVENT_DESCRIPTOR *)&Settings_Launch_RateAndReview_Stop;
      goto LABEL_21;
    }
  }
  else if ( a2 == *((struct DirectUI::Element **)this + 14) )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &Settings_Launch_PrivacyPolicy_Start,
        a3,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v6);
    SettingsController::_LaunchPrivacyPolicy(this);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      v5 = (const EVENT_DESCRIPTOR *)&Settings_Launch_PrivacyPolicy_Stop;
      goto LABEL_21;
    }
  }
}
