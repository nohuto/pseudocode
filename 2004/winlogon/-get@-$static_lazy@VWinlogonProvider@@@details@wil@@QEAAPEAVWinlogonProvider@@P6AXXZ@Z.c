/*
 * XREFs of ?get@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAAPEAVWinlogonProvider@@P6AXXZ@Z @ 0x140008FD4
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001F60 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ??$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140004800 (--$WluiRequestCredentials@W4_WLUI_REQUEST_REASON@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvide.c)
 *     ??$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z @ 0x140008DD0 (--$WluiGetShutdownResolverInfo@HAEAHAEAHAEAKAEAK@WinlogonProvider@@SAX$$QEAHAEAH1AEAK2@Z.c)
 *     ?SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z @ 0x140008E64 (-SetShellStartupCompleteOrTimedOut@CSession@@QEAAXHW4ShellStartupWaitStopReason@@J@Z.c)
 *     ??$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140008EF0 (--$WluiDisplayWelcome@W4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAX$$QE.c)
 *     ??$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z @ 0x140008F48 (--$DwmpCreateSessionProcess@_NAEAJ@WinlogonProvider@@SAX$$QEA_NAEAJ@Z.c)
 *     ??$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z @ 0x140008F94 (--$DwmpTerminateSessionProcess@AEAJ@WinlogonProvider@@SAXAEAJ@Z.c)
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140015F3C (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016270 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140017780 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z @ 0x140031010 (-SwitchDesktop@CSession@@QEAAXW4_DESKTOPID@@PEAHKK@Z.c)
 *     ?ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z @ 0x140038544 (-ShouldShutdownAfterUpdate_@WinlogonProvider@@QEAAXJ_NK@Z.c)
 *     ??1?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x14003C2AC (--1-$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$ActivityBase@VWi.c)
 *     ??$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z @ 0x1400679C0 (--$ConnectCandidateUser@AEB_NAEB_N_NAEA_NAEAK@WinlogonProvider@@SAXAEB_N0$$QEA_NAEA_NAEAK@Z.c)
 *     ??$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140067B14 (--$ConsumeCacheSessionFailed@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140067B8C (--$WluiDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@.c)
 *     ??$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140067C20 (--$WluiDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140067C98 (--$WluiSecureDelayLocked@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4_WLUI_REQUEST_.c)
 *     ??$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140067D2C (--$WluiSecureDelayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@@SAXAEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@Z @ 0x140067DA4 (--$WluiSecureDisplayLocked@AEAW4LockScreenType@@AEAW4_WLUI_REQUEST_FLAGS@@AEAK@WinlogonProvider@.c)
 *     ??$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140067E54 (--$WluiSecureDisplayLocked_WaitForDismiss@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z @ 0x14006DE3C (--$ShellRestart@KAEAK@WinlogonProvider@@SAX$$QEAKAEAK@Z.c)
 *     ??$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAIAEAY0BAE@GAEAH0@Z @ 0x14006DED0 (--$UserSessionBusyWithBlockedSubscriber@AEAKAEAIAEAY0BAE@GAEAHAEAK@WinlogonProvider@@SAXAEAKAEAI.c)
 *     ?NotifyFailure@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x140070960 (-NotifyFailure@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTa.c)
 *     ?StartActivity@AuthenticateUser@WinlogonProvider@@QEAAXXZ @ 0x140071914 (-StartActivity@AuthenticateUser@WinlogonProvider@@QEAAXXZ.c)
 *     ?Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z @ 0x140071A40 (-Stop@AuthenticateUser@WinlogonProvider@@QEAAXJJ@Z.c)
 *     ?StopActivity@AuthenticateUser@WinlogonProvider@@MEAAXXZ @ 0x140071D60 (-StopActivity@AuthenticateUser@WinlogonProvider@@MEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x140075954 (-zInternalStart@-$ActivityBase@VWinlogonProvider@@$00$0IAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorT.c)
 *     ??$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z @ 0x140075E18 (--$MpNotifyStatus@W4MpNotifyReason@@AEAK@WinlogonProvider@@SAX$$QEAW4MpNotifyReason@@AEAK@Z.c)
 *     ??$ResilientSwitchDesktopWithFade@W4_DESKTOPID@@AEAK@WinlogonProvider@@SAX$$QEAW4_DESKTOPID@@AEAK@Z @ 0x14007A0F8 (--$ResilientSwitchDesktopWithFade@W4_DESKTOPID@@AEAK@WinlogonProvider@@SAX$$QEAW4_DESKTOPID@@AEA.c)
 *     ??$WaitForUserSwitchLogonInfoCollectedSyncEvent@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z @ 0x14007A18C (--$WaitForUserSwitchLogonInfoCollectedSyncEvent@AEAKAEAK@WinlogonProvider@@SAXAEAK0@Z.c)
 *     ?CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ @ 0x14007A46C (-CreateUserSwitchLogonInfoCollectedSyncEventWasWaiting@WinlogonProvider@@SAXXZ.c)
 *     ??$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEAVTraceLoggingCorrelationVector@@$$QEAJ$$QEA_N@Z @ 0x14007D408 (--$TraceCollectedWhenLocked@PEAVTraceLoggingCorrelationVector@@J_N@WinlogonProvider@@SAX$$QEAPEA.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x14007D718 (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     ?IsEnabled@WinlogonProvider@@SA_NE_K@Z @ 0x14007DEB8 (-IsEnabled@WinlogonProvider@@SA_NE_K@Z.c)
 *     ?TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z @ 0x14007E194 (-TraceCollectedWhenLocked_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@J_N@Z.c)
 *     ?TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z @ 0x14007E284 (-TraceCollectionOverLockStarted_@WinlogonProvider@@QEAAXPEAVTraceLoggingCorrelationVector@@@Z.c)
 *     ?UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ @ 0x140082588 (-UserSwitchRecievedLsmEvent@WinlogonProvider@@SAXXZ.c)
 *     ?UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ @ 0x14008262C (-UserSwitchReturnedToWelcomeLockscreen@WinlogonProvider@@SAXXZ.c)
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x140082CE0 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ??$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x14008340C (--$WinStationGetRestrictedLogonInfo@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ??$WinStationIsBoundToCacheTerminal@AEAK@WinlogonProvider@@SAXAEAK@Z @ 0x140083484 (--$WinStationIsBoundToCacheTerminal@AEAK@WinlogonProvider@@SAXAEAK@Z.c)
 *     ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140084858 (-GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z.c)
 *     ?StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ @ 0x140086FE4 (-StartActivity@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAXXZ.c)
 *     ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z @ 0x140087098 (-Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z.c)
 *     ?StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ @ 0x140087390 (-StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x140039100 (__security_check_cookie.c)
 *     atexit @ 0x14003946C (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x14003CBE0 (_guard_dispatch_icall_nop.c)
 */

LPVOID __fastcall wil::details::static_lazy<WinlogonProvider>::get(__int64 a1, void (__cdecl *a2)())
{
  unsigned __int16 **v4; // rbx
  PVOID v5; // r8
  ULONGLONG *v6; // r9
  GUID v7; // xmm0
  BOOL v8; // [rsp+20h] [rbp-38h] BYREF
  LPVOID v9; // [rsp+28h] [rbp-30h] BYREF
  GUID ProviderId; // [rsp+30h] [rbp-28h] BYREF

  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &v8, &v9) && v8 )
  {
    v9 = &qword_1400C7748;
    qword_1400C7748 = &wil::details::FeatureLogging::`vftable';
    CallbackContext = &`WinlogonProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v4 = (unsigned __int16 **)CallbackContext;
    qword_1400C7750 = (__int64)CallbackContext;
    byte_1400C7758 = 1;
    v5 = CallbackContext;
    v6 = (ULONGLONG *)((char *)CallbackContext + 32);
    v7 = *(GUID *)(*((_QWORD *)CallbackContext + 1) - 16LL);
    *((_QWORD *)CallbackContext + 5) = 0LL;
    v4[6] = 0LL;
    ProviderId = v7;
    if ( !EtwEventRegister(&ProviderId, tlgEnableCallback, v5, v6) )
      EtwEventSetInformation((REGHANDLE)v4[4], (EVENT_INFO_CLASS)2, v4[1], *v4[1]);
    dword_1400C775C = 1;
    (*(void (__fastcall **)(void *))(qword_1400C7748 + 8LL))(&qword_1400C7748);
    InitOnceComplete(&`WinlogonProvider::Instance'::`2'::wrapper, 0, &qword_1400C7748);
  }
  return v9;
}
