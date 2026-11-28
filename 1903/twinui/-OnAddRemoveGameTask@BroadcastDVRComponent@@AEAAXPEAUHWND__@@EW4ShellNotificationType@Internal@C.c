/*
 * XREFs of ?OnAddRemoveGameTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@EW4ShellNotificationType@Internal@Capture@Media@Windows@@E@Z @ 0x180182FB0
 * Callers:
 *     ?RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z @ 0x1801845BC (-RefreshGameListsTask@BroadcastDVRComponent@@AEAAX_N@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_525ae591d05ed530c7ae5511c000eda7___::Run @ 0x180184AE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_525ae591d05ed530c7ae5511c000eda7___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ??4?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180052C1C (--4-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Resetp@UBroadcastDVRActiveAppInfo@@@?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180052D14 (--$_Resetp@UBroadcastDVRActiveAppInfo@@@-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@AEAAXPEAU.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800703B0 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_Min@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@std@@@std@@SAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@PEAU32@@Z @ 0x1801396D0 (-_Min@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??4?$pair@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x18017F044 (--4-$pair@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@V-$shared_ptr@UBroadcastDVRActiveAppInfo@.c)
 *     ?BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z @ 0x18017FC90 (-BroadcastDVRComponent_OnAddRemoveGameTask@GameDVRTraceProvider@@SAXPEAXK@Z.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180182C80 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180184F3C (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall BroadcastDVRComponent::OnAddRemoveGameTask(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        unsigned __int8 fAdded,
        unsigned __int32 notificationToInvokeOnAdd,
        unsigned __int8 fSendFollowThroughNotification)
{
  std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *Left; // rbx
  BroadcastDVRActiveAppInfo *Ptr; // rdi
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *Right; // rcx
  std::_Tree_node<std::pair<std::string const ,std::string >,void *> *i; // rax
  int v13; // eax
  BroadcastDVRComponent *v14; // rcx
  unsigned int v15; // eax
  unsigned int AppNotificationFlagsFromAppInfo; // ebx
  bool v17; // al
  bool v18; // al
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h]
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+40h] [rbp-40h] BYREF
  std::shared_ptr<BroadcastDVRActiveAppInfo> spFocusedAppInfo; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> v23; // [rsp+60h] [rbp-20h] BYREF
  std::shared_ptr<InputGlobalToolHandler> v24; // [rsp+68h] [rbp-18h] BYREF
  bool fNotificationSent; // [rsp+B0h] [rbp+30h] BYREF

  v20 = -2LL;
  spAppInfo = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::_Resetp<BroadcastDVRActiveAppInfo>(
    &spAppInfo,
    (BroadcastDVRActiveAppInfo *)hWnd);
  spAppView.ptr_ = 0LL;
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spFocusedAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_focusedApp.second);
  GameDVRTraceProvider::BroadcastDVRComponent_OnAddRemoveGameTask(hWnd, notificationToInvokeOnAdd);
  Left = this->_activeAppsMap._Myhead->_Left;
  while ( Left != this->_activeAppsMap._Myhead )
  {
    std::shared_ptr<BroadcastDVRActiveAppInfo>::operator=(&spAppInfo, &Left->_Myval.second);
    Ptr = spAppInfo._Ptr;
    if ( spAppInfo._Ptr->hWnd == hWnd )
    {
      Microsoft::WRL::ComPtr<IApplicationView>::operator=(&spAppView, &Left->_Myval.first);
      Ptr->configInfo.fIsGame = fAdded != 0;
      *((_DWORD *)Ptr + 14) ^= (*((_DWORD *)Ptr + 14) ^ (32 * this->_fAppBroadcastMicrophoneCaptureEnabledByDefault)) & 0x20;
      v13 = *((_DWORD *)Ptr + 14) ^ (*((_DWORD *)Ptr + 14) ^ (this->_fAppBroadcastCameraCaptureEnabledByDefault << 6)) & 0x40;
      *((_DWORD *)Ptr + 14) = v13;
      v14 = (BroadcastDVRComponent *)(v13 ^ ((unsigned __int8)v13 ^ (unsigned __int8)(8
                                                                                    * this->_fAppCaptureMicrophoneCaptureEnabledByDefault)) & 8u);
      *((_DWORD *)Ptr + 14) = (_DWORD)v14;
      v15 = (unsigned int)v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(16
                                                                        * this->_fAppCaptureCameraCaptureEnabledByDefault)) & 0x10;
      *((_DWORD *)Ptr + 14) = v15;
      Ptr->dwGamePanelPid = 0;
      fNotificationSent = (v15 & 2) != 0;
      AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v14, Ptr);
      if ( fAdded )
      {
        v23.ptr_ = (IImmersiveApplication *)spAppView.ptr_;
        Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&v23);
        std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
          &v24,
          (const std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo);
        std::pair<Microsoft::WRL::ComPtr<IApplicationView>,std::shared_ptr<BroadcastDVRActiveAppInfo>>::operator=(
          &this->_focusedGameApp,
          (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v23);
        if ( v24._Rep )
          std::_Ref_count_base::_Decref(v24._Rep);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v23);
        if ( this->_fHistoricalCaptureEnabled )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(
            this,
            ShellNotificationType_AppFocus,
            Ptr,
            AppNotificationFlagsFromAppInfo,
            0,
            &fNotificationSent);
          v17 = fNotificationSent;
          if ( fNotificationSent )
          {
            *((_DWORD *)Ptr + 14) &= ~2u;
            *((_DWORD *)Ptr + 14) |= 2 * v17;
          }
        }
        if ( fSendFollowThroughNotification )
        {
          BroadcastDVRComponent::SendShellNotificationToDVR2(
            this,
            (Windows::Media::Capture::Internal::ShellNotificationType)notificationToInvokeOnAdd,
            Ptr,
            AppNotificationFlagsFromAppInfo,
            0,
            &fNotificationSent);
          v18 = fNotificationSent;
          if ( fNotificationSent )
          {
            *((_DWORD *)Ptr + 14) &= ~2u;
            *((_DWORD *)Ptr + 14) |= 2 * v18;
          }
        }
      }
      break;
    }
    if ( !Left->_Isnil )
    {
      Right = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Right;
      if ( Right->_Isnil )
      {
        for ( i = (std::_Tree_node<std::pair<std::string const ,std::string >,void *> *)Left->_Parent;
              !i->_Isnil
           && Left == (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *)i->_Right;
              i = i->_Parent )
        {
          Left = (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *)i;
        }
      }
      else
      {
        i = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>>::_Min(Right);
      }
      Left = (std::_Tree_node<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,std::shared_ptr<BroadcastDVRActiveAppInfo> >,void *> *)i;
    }
  }
  if ( spFocusedAppInfo._Rep )
    std::_Ref_count_base::_Decref(spFocusedAppInfo._Rep);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppView);
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
}
