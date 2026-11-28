/*
 * XREFs of ?OnShellHookMessageTask@BroadcastDVRComponent@@AEAAXF@Z @ 0x180183D7C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___::Run @ 0x180184B90 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cb7dc9aacdd84c31e99625f95c4eec33___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18007E8A8 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x18017FFA8 (-BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180182C80 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUHWND__@@K_NPEA_NPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180185030 (-SendShellNotificationToDVR@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::OnShellHookMessageTask(BroadcastDVRComponent *this, __int16 appCommand)
{
  unsigned int v2; // edi
  IApplicationView *ptr; // rbx
  wchar_t *v5; // rdx
  BroadcastDVRComponent *v6; // rcx
  BroadcastDVRActiveAppInfo *v7; // rsi
  HWND DesktopWindow; // r15
  HWND v9; // r9
  int v10; // ecx
  int v11; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // r12d
  LONG WindowLongW; // eax
  unsigned int v14; // edi
  unsigned int v15; // edi
  unsigned int v16; // edi
  unsigned int v17; // edi
  unsigned int v18; // edi
  unsigned int v19; // edi
  unsigned int v20; // edi
  Windows::Media::Capture::Internal::ShellNotificationType v21; // edx
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+48h] [rbp-18h] BYREF
  HWND__ *hWnd; // [rsp+A0h] [rbp+40h] BYREF
  bool fIsXboxApp; // [rsp+A8h] [rbp+48h] BYREF
  HWND__ *hWndRoot; // [rsp+B0h] [rbp+50h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+B8h] [rbp+58h] BYREF

  v2 = appCommand;
  ptr = this->_focusedApp.first.ptr_;
  spAppView.ptr_ = ptr;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&spAppView);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_focusedApp.second);
  hWnd = 0LL;
  hWndRoot = 0LL;
  switch ( v2 )
  {
    case '7':
      v5 = (wchar_t *)L"APPCOMMAND_OPEN_GAMEBAR";
      break;
    case '8':
      v5 = L"APPCOMMAND_TOGGLE_RECORD";
      break;
    case '9':
      v5 = L"APPCOMMAND_RECORD_CLIP";
      break;
    case ':':
      v5 = L"APPCOMMAND_TAKE_SCREENSHOT";
      break;
    case ';':
      v5 = L"APPCOMMAND_TOGGLE_INDICATOR";
      break;
    case '<':
      v5 = L"APPCOMMAND_TOGGLE_MICROPHONE";
      break;
    case '=':
      v5 = L"APPCOMMAND_TOGGLE_CAMERA";
      break;
    case '>':
      v5 = L"APPCOMMAND_TOGGLE_BROADACST";
      break;
    default:
      v5 = (wchar_t *)L"UNKNOWN";
      break;
  }
  GameDVRTraceProvider::BroadcastDVRComponent_OnShellHookMessageTask(v2, v5);
  v7 = spAppInfo._Ptr;
  if ( ptr )
  {
    if ( spAppInfo._Ptr->configInfo.fIsBlocked )
      goto LABEL_53;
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
    LOBYTE(ptr) = v7->configInfo.fIsGame;
    fIsXboxApp = (*((_DWORD *)v7 + 14) & 2) != 0;
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, v7);
  }
  else
  {
    DesktopWindow = GetDesktopWindow();
    v9 = DesktopWindow;
    fIsXboxApp = 1;
    v10 = (this->_fAppCaptureMicrophoneCaptureEnabledByDefault ? 98 : 96) | 4;
    if ( !this->_fAppCaptureCameraCaptureEnabledByDefault )
      v10 = this->_fAppCaptureMicrophoneCaptureEnabledByDefault ? 98 : 96;
    v11 = v10 | 8;
    if ( !this->_fAppBroadcastMicrophoneCaptureEnabledByDefault )
      v11 = v10;
    AppNotificationFlagsFromAppInfo = v11 | 0x10;
    if ( !this->_fAppBroadcastCameraCaptureEnabledByDefault )
      AppNotificationFlagsFromAppInfo = v11;
  }
  if ( DesktopWindow )
  {
    WindowLongW = GetWindowLongW(v9, -16);
    if ( WindowLongW )
    {
      if ( (WindowLongW & 0x20000000) == 0 )
      {
        v14 = v2 - 55;
        if ( v14 )
        {
          v15 = v14 - 1;
          if ( v15 )
          {
            v16 = v15 - 1;
            if ( v16 )
            {
              v17 = v16 - 1;
              if ( v17 )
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
                      if ( v20 != 1 )
                        goto LABEL_53;
                      v21 = ShellNotificationType_AppCommandToggleBroadcast;
                      goto LABEL_50;
                    }
                    v21 = ShellNotificationType_AppCommandToggleCameraCapture;
                  }
                  else
                  {
                    v21 = ShellNotificationType_AppCommandToggleMicrophoneCapture;
                  }
                }
                else
                {
                  v21 = ShellNotificationType_AppCommandToggleIndicator;
                }
LABEL_49:
                if ( !(_BYTE)ptr )
                  goto LABEL_53;
                goto LABEL_50;
              }
              v21 = ShellNotificationType_AppCommandTakeScreenshot;
            }
            else
            {
              v21 = ShellNotificationType_AppCommandRecordClip;
            }
          }
          else
          {
            v21 = ShellNotificationType_AppCommandToggleRecord;
          }
LABEL_50:
          BroadcastDVRComponent::SendShellNotificationToDVR(
            this,
            v21,
            DesktopWindow,
            AppNotificationFlagsFromAppInfo,
            0,
            &fIsXboxApp,
            0LL);
          if ( fIsXboxApp && v7 )
            *((_DWORD *)v7 + 14) |= 2u;
          goto LABEL_53;
        }
        v21 = ShellNotificationType_AppCommandOpenGamebar;
        LOBYTE(ptr) = 1;
        goto LABEL_49;
      }
    }
  }
LABEL_53:
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppView);
}
