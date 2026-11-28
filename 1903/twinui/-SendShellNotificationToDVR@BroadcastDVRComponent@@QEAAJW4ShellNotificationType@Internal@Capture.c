/*
 * XREFs of ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180185030
 * Callers:
 *     _lambda_160fd7d97858b30c71c3282c2ec89c14_::operator() @ 0x18000C7B0 (_lambda_160fd7d97858b30c71c3282c2ec89c14_--operator().c)
 *     ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180183A14 (-OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x180183D7C (-OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z.c)
 *     ?ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z @ 0x1801840EC (-ProcessCommandTask@BroadcastDVRComponent@@AEAAXW4_BCASTDVR_COMMAND@@@Z.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180184F3C (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180057660 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ @ 0x1800576AC (-IsGameDVREnabled@BroadcastDVRComponent@@AEAA_NXZ.c)
 *     ??$?0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z @ 0x180082BD8 (--$-0$0CP@@StringReference@Internal@Windows@@QEAA@AEAY0CP@$$CBG@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z @ 0x1801803D8 (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z.c)
 *     ?LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18018292C (-LaunchGameOverlayWithStartupTipsFlag@BroadcastDVRComponent@@AEAAJPEAUHWND__@@PEAUBroadcastDVRAc.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_UWPGameBar@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801848F8 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_UWPGameBar@@@wil@@CAX_NW4ReportingKi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::SendShellNotificationToDVR(
        BroadcastDVRComponent *this,
        Windows::Media::Capture::Internal::ShellNotificationType notificationType,
        HWND hWnd,
        unsigned int dwAppNotificationFlags,
        bool fLaunchOverlay,
        bool *pfNotificationSent,
        BroadcastDVRActiveAppInfo *pAppInfoForOverlay)
{
  __int64 v9; // rsi
  bool fSendNotificationToDVR; // bp
  int ActivationFactory; // ebx
  wchar_t *v13; // rdx
  __int64 *v14; // rax
  __int64 v15; // rbx
  wil::ReportingKind v16; // edx
  bool v17; // cl
  unsigned __int64 v18; // r8
  BroadcastDVRComponent *v19; // rcx
  bool fIsGame[4]; // [rsp+40h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<Windows::Media::Capture::Internal::IAppCaptureShellStatics> spAppCaptureShellStatics; // [rsp+48h] [rbp-90h] BYREF
  BroadcastDVRActiveAppInfo *pAppInfo; // [rsp+50h] [rbp-88h]
  __int64 v24; // [rsp+58h] [rbp-80h]
  Windows::Internal::StringReference v25; // [rsp+60h] [rbp-78h] BYREF

  v24 = -2LL;
  v9 = notificationType;
  pAppInfo = pAppInfoForOverlay;
  spAppCaptureShellStatics.ptr_ = 0LL;
  fSendNotificationToDVR = 0;
  ActivationFactory = 0;
  *(_DWORD *)fIsGame = dwAppNotificationFlags & 1;
  if ( BroadcastDVRComponent::IsGameDVREnabled(this)
    && ((unsigned int)(v9 - 4) <= 0x1C
     || (this->_fHistoricalCaptureEnabled || *pfNotificationSent)
     && (unsigned int)(v9 - 1) <= 2
     && (!this->_fOnBattery || this->_fHistoricalCaptureEnabledOnBattery)
     && (!this->_fOnWirelessDisplay || this->_fHistoricalCaptureEnabledOnWirelessDesktop)) )
  {
    fSendNotificationToDVR = 1;
  }
  if ( (unsigned int)v9 >= 0x21 )
    v13 = (wchar_t *)L"UNKNOWN";
  else
    v13 = (wchar_t *)c_NotificationTypeStrings[v9];
  GameDVRTraceProvider::BroadcastDVRComponent_SendShellNotificationToDVR(
    v9,
    v13,
    hWnd,
    fIsGame[0],
    fLaunchOverlay,
    fSendNotificationToDVR,
    dwAppNotificationFlags);
  if ( fSendNotificationToDVR )
  {
    Windows::Internal::StringReference::StringReference(
      &v25,
      (const wchar_t (*)[47])RuntimeClass_Windows_Media_Capture_Internal_AppCaptureShell);
    v15 = *v14;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppCaptureShellStatics);
    ActivationFactory = RoGetActivationFactory(
                          v15,
                          &GUID_1fc4ea77_38de_44ba_8dff_74ba9b15674d,
                          &spAppCaptureShellStatics);
    if ( ActivationFactory >= 0 )
    {
      *pfNotificationSent = 1;
      ActivationFactory = spAppCaptureShellStatics.ptr_->ProcessShellNotification(
                            spAppCaptureShellStatics.ptr_,
                            (unsigned __int64)hWnd,
                            dwAppNotificationFlags,
                            (Windows::Media::Capture::Internal::ShellNotificationType)v9);
    }
    wil::Feature<__WilFeatureTraits_Feature_UWPGameBar>::ReportUsageToService(v17, v16, v18);
  }
  if ( BroadcastDVRComponent::IsGameDVREnabled(this) )
  {
    *(_DWORD *)fIsGame = 1;
    SHRegGetDWORD(HKEY_CURRENT_USER, L"Software\\Microsoft\\GameBar", L"ShowStartupPanel", (unsigned int *)fIsGame);
    if ( *(_DWORD *)fIsGame )
    {
      if ( hWnd && fLaunchOverlay && (_DWORD)v9 == 2 )
      {
        *pfNotificationSent = 1;
        ActivationFactory = BroadcastDVRComponent::LaunchGameOverlayWithStartupTipsFlag(v19, hWnd, pAppInfo);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppCaptureShellStatics);
  return (unsigned int)ActivationFactory;
}
