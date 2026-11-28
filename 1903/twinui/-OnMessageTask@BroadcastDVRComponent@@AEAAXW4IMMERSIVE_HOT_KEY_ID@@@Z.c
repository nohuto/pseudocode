/*
 * XREFs of ?OnMessageTask@BroadcastDVRComponent@@AEAAXW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180183A14
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ecb0ba9e8048c46078273a529b2d0b3e___::Run @ 0x180184BF0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ecb0ba9e8048c46078273a529b2d0b3e___--Run.c)
 *     ?TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ @ 0x180185928 (-TriggerGameBarOnLastFocusedWindowTask@BroadcastDVRComponent@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18007E8A8 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x18017FE98 (-BroadcastDVRComponent_OnMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180182C80 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?MapHotKeyToString@BroadcastDVRComponent@@AEAAPEBGW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x180182CD4 (-MapHotKeyToString@BroadcastDVRComponent@@AEAAPEBGW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180185030 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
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
  int v12; // ecx
  int v13; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // r13d
  LONG WindowLongW; // eax
  bool v16; // zf
  int v17; // edi
  int v18; // edi
  int v19; // edi
  int v20; // edi
  int v21; // edi
  int v22; // edi
  int v23; // edi
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+40h] [rbp-20h] BYREF
  __int64 v25; // [rsp+48h] [rbp-18h]
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+50h] [rbp-10h] BYREF
  bool fIsXboxApp; // [rsp+A0h] [rbp+40h] BYREF
  HWND__ *hWnd; // [rsp+B0h] [rbp+50h] BYREF
  HWND__ *hWndRoot; // [rsp+B8h] [rbp+58h] BYREF

  v25 = -2LL;
  spAppView.ptr_ = this->_focusedApp.first.ptr_;
  ptr = spAppView.ptr_;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&spAppView);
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
      goto LABEL_35;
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
    LOBYTE(ptr) = v7->configInfo.fIsGame;
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v8, v7);
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v11 = DesktopWindow;
    fIsXboxApp = 1;
    v12 = (this->_fAppCaptureMicrophoneCaptureEnabledByDefault ? 98 : 96) | 4;
    if ( !this->_fAppCaptureCameraCaptureEnabledByDefault )
      v12 = this->_fAppCaptureMicrophoneCaptureEnabledByDefault ? 98 : 96;
    v13 = v12 | 8;
    if ( !this->_fAppBroadcastMicrophoneCaptureEnabledByDefault )
      v13 = v12;
    AppNotificationFlagsFromAppInfo = v13 | 0x10;
    if ( !this->_fAppBroadcastCameraCaptureEnabledByDefault )
      AppNotificationFlagsFromAppInfo = v13;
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
          v17 = ihkid - 60;
          v16 = v17 == 0;
        }
        else
        {
          if ( ihkid == 57 )
          {
            if ( !this->_fNexusExclusivedToGameBarEnabled || this->_fIsXboxAppInFocus )
              goto LABEL_35;
            goto LABEL_30;
          }
          v17 = ihkid - 49;
          v16 = v17 == 0;
        }
        if ( !v16 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            v19 = v18 - 1;
            if ( v19 )
            {
              v20 = v19 - 1;
              if ( v20 )
              {
                v21 = v20 - 1;
                if ( !v21 )
                {
                  v9 = ShellNotificationType_AppHotKeyToggleGameRecordingIndicator;
                  goto LABEL_31;
                }
                v22 = v21 - 1;
                if ( !v22 )
                {
                  v9 = ShellNotificationType_AppHotKeyToggleMicrophoneCapture;
                  goto LABEL_31;
                }
                v23 = v22 - 1;
                if ( v23 )
                {
                  if ( v23 != 1 )
                    goto LABEL_35;
                  v9 = ShellNotificationType_AppHotKeyToggleCameraCapture;
LABEL_31:
                  if ( !(_BYTE)ptr )
                    goto LABEL_35;
                }
              }
              else
              {
                v9 = ShellNotificationType_AppHotKeyCaptureGameScreenshot;
              }
            }
            else
            {
              v9 = ShellNotificationType_AppHotKeyGameRecordClip;
            }
          }
          else
          {
            v9 = ShellNotificationType_AppHotKeyToggleGameRecording;
          }
          BroadcastDVRComponent::SendShellNotificationToDVR(
            this,
            v9,
            DesktopWindow,
            AppNotificationFlagsFromAppInfo,
            0,
            &fIsXboxApp,
            0LL);
          if ( fIsXboxApp && v7 )
            *((_DWORD *)v7 + 14) |= 2u;
          goto LABEL_35;
        }
LABEL_30:
        v9 = ShellNotificationType_AppHotKeyGameGuideOverlay;
        LOBYTE(ptr) = 1;
        goto LABEL_31;
      }
    }
  }
LABEL_35:
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppView);
}
