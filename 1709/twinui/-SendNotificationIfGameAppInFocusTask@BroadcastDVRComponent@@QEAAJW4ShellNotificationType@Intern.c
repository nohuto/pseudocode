/*
 * XREFs of ?SendNotificationIfGameAppInFocusTask@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x1801D14F0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___::Run @ 0x1801D12A0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ef26dee21aeac91685b7d7242343189e___--Run.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18000A950 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008630C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x1801CF5B4 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x1801D15D8 (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall BroadcastDVRComponent::SendNotificationIfGameAppInFocusTask(
        BroadcastDVRComponent *this,
        Windows::Media::Capture::Internal::ShellNotificationType notificationType)
{
  BroadcastDVRComponent *v3; // rcx
  BroadcastDVRActiveAppInfo *Ptr; // rbx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  char v6; // r9
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+38h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+60h] [rbp+8h] BYREF
  Windows::Media::Capture::Internal::ShellNotificationType fNotificationSent; // [rsp+68h] [rbp+10h] BYREF

  fNotificationSent = notificationType;
  spAppView.ptr_ = this->_focusedApp.first.ptr_;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spAppView);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_focusedApp.second);
  Ptr = spAppInfo._Ptr;
  if ( spAppInfo._Ptr )
  {
    if ( spAppInfo._Ptr->configInfo.fIsGame )
    {
      if ( spAppInfo._Ptr->hWnd )
      {
        LOBYTE(fNotificationSent) = (*((_DWORD *)spAppInfo._Ptr + 14) & 2) != 0;
        AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v3, spAppInfo._Ptr);
        BroadcastDVRComponent::SendShellNotificationToDVR2(
          this,
          ShellNotificationType_AppFocus,
          Ptr,
          AppNotificationFlagsFromAppInfo,
          (v6 & 2) == 0,
          (bool *)&fNotificationSent);
        if ( (_BYTE)fNotificationSent )
          *((_DWORD *)Ptr + 14) |= 2u;
      }
    }
  }
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAppView);
  return 0LL;
}
