/*
 * XREFs of ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800C1944
 * Callers:
 *     ?DoGenericAsyncWork@CKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ @ 0x180035260 (-DoGenericAsyncWork@CKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x180069E90 (-DoGenericAsyncWork@RemoteDesktopNLAHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x180069FA0 (-DoGenericAsyncWork@RemoteDesktopRDPHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ.c)
 *     ?DoGenericAsyncWork@RemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ @ 0x18006A0C0 (-DoGenericAsyncWork@RemoteDesktopUsersHandler@RemoteDesktopHandlers@SystemSettings@@MEAAXXZ.c)
 *     ?DoSetValue@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800C17A0 (-DoSetValue@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@MEAAJ_N@Z.c)
 *     ?Invoke@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CACE0 (-Invoke@CActivationChangePK@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800CAD70 (-Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DoGenericAsyncWork@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800DADE0 (-DoGenericAsyncWork@CMbnUnblockPinSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 *     ?SetAutomaticTimeZoneUpdate@CTimeZoneLogicSingleton@@QEAAJ_N@Z @ 0x180107D6C (-SetAutomaticTimeZoneUpdate@CTimeZoneLogicSingleton@@QEAAJ_N@Z.c)
 *     ?DoGenericAsyncWork@CSetDateTimeFlyout@DataModel@SystemSettings@@MEAAXXZ @ 0x18010BC50 (-DoGenericAsyncWork@CSetDateTimeFlyout@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18010C070 (-SetValue@CTimeSetAutoSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     ?DoGenericAsyncWork@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ @ 0x180110760 (-DoGenericAsyncWork@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ.c)
 *     ?SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z @ 0x1801BE0F0 (-SetValue@CInputTouchPadEnableTouchPad@Input@SystemSettings@@UEAAJ_N@Z.c)
 *     ?ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ @ 0x1801C1A74 (-ResetTouchpadDefaults@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJXZ.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z @ 0x1801CC3E4 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ1@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z @ 0x1801CC4C0 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGJJJJ@Z.c)
 *     ?Invoke@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CD460 (-Invoke@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1801E8BC0 (-DoGenericAsyncWork@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@?$ShellExecuteProcess@UDesktopSkuLaunchTraits@Details@DataModel@SystemSettings@@@DataModel@SystemSettings@@SAJPEAUHWND__@@PEBG@Z @ 0x1800C1038 (--$ExecuteFlowAndWait@UAdminFlowTraits@Details@DataModel@SystemSettings@@@-$ShellExecuteProcess@.c)
 */

__int64 __fastcall SystemSettings::DataModel::ExecuteAdminFlowWait(
        SystemSettings::DataModel *this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (int)SystemSettings::DataModel::ShellExecuteProcess<SystemSettings::DataModel::Details::DesktopSkuLaunchTraits>::ExecuteFlowAndWait<SystemSettings::DataModel::Details::AdminFlowTraits>(
              (__int64)this,
              a2) >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    170LL,
    (__int64)"internal\\onecoreuapshell\\inc\\settingadminflowutilitiesthreshold.h",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
