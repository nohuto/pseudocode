/*
 * XREFs of ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801D0350
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ecb0ba9e8048c46078273a529b2d0b3e___::Run @ 0x1801D12D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ecb0ba9e8048c46078273a529b2d0b3e___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180039CD4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x1801CD910 (-BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CF5B4 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?MapHotKeyToString@BroadcastDVRComponent@@AEAAPEBGW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1801CF600 (-MapHotKeyToString@BroadcastDVRComponent@@AEAAPEBGW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_N@Z @ 0x1801D16A8 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::OnMessageTask(BroadcastDVRComponent *this, int ihkid)
{
  IApplicationView *ptr; // rbx
  BroadcastDVRComponent *v5; // rcx
  wchar_t *v6; // rax
  BroadcastDVRActiveAppInfo *v7; // rsi
  BroadcastDVRComponent *v8; // rcx
  Windows::Media::Capture::Internal::ShellNotificationType v9; // r14d
  HWND DesktopWindow; // r12
  HWND v11; // r9
  char fIsGame; // bl
  int v13; // ecx
  int v14; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // r13d
  LONG WindowLongW; // eax
  bool v17; // zf
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  int v24; // edi
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+30h] [rbp-20h] BYREF
  __int64 v26; // [rsp+38h] [rbp-18h]
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+40h] [rbp-10h] BYREF
  bool fIsXboxApp; // [rsp+90h] [rbp+40h] BYREF
  HWND__ *hWnd; // [rsp+A0h] [rbp+50h] BYREF
  HWND__ *hWndRoot; // [rsp+A8h] [rbp+58h] BYREF

  v26 = -2LL;
  spAppView.ptr_ = this->_focusedApp.first.ptr_;
  ptr = spAppView.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAppView);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_focusedApp.second);
  hWnd = 0LL;
  hWndRoot = 0LL;
  v6 = (wchar_t *)BroadcastDVRComponent::MapHotKeyToString(v5, ihkid);
  GameDVRTraceProvider::BroadcastDVRComponent_OnMessageTask(ihkid, v6);
  v7 = spAppInfo._Ptr;
  v8 = 0LL;
  v9 = ShellNotificationType_AppHotKeyToggleBroadcast;
  if ( ptr )
  {
    if ( spAppInfo._Ptr->configInfo.fIsBlocked )
      goto LABEL_43;
    if ( !spAppInfo._Ptr->hWnd )
    {
      fIsXboxApp = 0;
      BroadcastDVRComponent::EvaluateIfViewIsGame(
        this,
        ptr,
        &spAppInfo._Ptr->configInfo,
        &fIsXboxApp,
        &hWnd,
        (IApplicationView **)&hWndRoot);
      v7->hWnd = hWnd;
      v7->hWndRoot = hWndRoot;
    }
    DesktopWindow = v7->hWnd;
    fIsXboxApp = (*((_DWORD *)v7 + 14) & 2) != 0;
    fIsGame = v7->configInfo.fIsGame;
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v8, v7);
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v11 = DesktopWindow;
    fIsGame = 1;
    fIsXboxApp = 1;
    v13 = (this->_fAppCaptureMicrophoneCaptureEnabledByDefault ? 99 : 97) | 4;
    if ( !this->_fAppCaptureCameraCaptureEnabledByDefault )
      v13 = this->_fAppCaptureMicrophoneCaptureEnabledByDefault ? 99 : 97;
    v14 = v13 | 8;
    if ( !this->_fAppBroadcastMicrophoneCaptureEnabledByDefault )
      v14 = v13;
    AppNotificationFlagsFromAppInfo = v14 | 0x10;
    if ( !this->_fAppBroadcastCameraCaptureEnabledByDefault )
      AppNotificationFlagsFromAppInfo = v14;
  }
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v11, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        if ( ihkid > 57 )
        {
          v18 = ihkid - 60;
          v17 = v18 == 0;
        }
        else
        {
          if ( ihkid == 57 )
          {
            if ( !this->_fNexusExclusivedToGameBarEnabled || this->_fIsXboxAppInFocus )
              goto LABEL_43;
            goto LABEL_38;
          }
          v18 = ihkid - 49;
          v17 = v18 == 0;
        }
        if ( !v17 )
        {
          v19 = v18 - 1;
          if ( !v19 )
          {
            v9 = ShellNotificationType_AppHotKeyToggleGameRecording;
            goto LABEL_40;
          }
          v20 = v19 - 1;
          if ( !v20 )
          {
            v9 = ShellNotificationType_AppHotKeyGameRecordClip;
            goto LABEL_40;
          }
          v21 = v20 - 1;
          if ( !v21 )
          {
            v9 = ShellNotificationType_AppHotKeyCaptureGameScreenshot;
            goto LABEL_40;
          }
          v22 = v21 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( v23 )
            {
              v24 = v23 - 1;
              if ( v24 )
              {
                if ( v24 != 1 )
                  goto LABEL_43;
                v9 = ShellNotificationType_AppHotKeyToggleCameraCapture;
                goto LABEL_39;
              }
LABEL_40:
              BroadcastDVRComponent::SendShellNotificationToDVR(
                this,
                v9,
                DesktopWindow,
                AppNotificationFlagsFromAppInfo,
                0,
                &fIsXboxApp);
              if ( fIsXboxApp && v7 )
                *((_DWORD *)v7 + 14) |= 2u;
              goto LABEL_43;
            }
            v9 = ShellNotificationType_AppHotKeyToggleMicrophoneCapture;
          }
          else
          {
            v9 = ShellNotificationType_AppHotKeyToggleGameRecordingIndicator;
          }
LABEL_39:
          if ( !fIsGame )
            goto LABEL_43;
          goto LABEL_40;
        }
LABEL_38:
        v9 = ShellNotificationType_AppHotKeyGameGuideOverlay;
        fIsGame = 1;
        goto LABEL_39;
      }
    }
  }
LABEL_43:
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
}
