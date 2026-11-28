/*
 * XREFs of ?SendNewNotificationTask@BroadcastDVRComponent@@AEAAXPEAUHWND__@@W4ShellNotificationType@Internal@Capture@Media@Windows@@@Z @ 0x180184D68
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bbdef009ac6d12572d5652df4e291152___::Run @ 0x180184B70 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bbdef009ac6d12572d5652df4e291152___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800517B4 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180052CD8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@@Z @ 0x180182C80 (-MakeAppNotificationFlagsFromAppInfo@BroadcastDVRComponent@@AEAAKPEAUBroadcastDVRActiveAppInfo@@.c)
 *     ?SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Capture@Media@Windows@@PEAUBroadcastDVRActiveAppInfo@@K_NPEA_N@Z @ 0x180184F3C (-SendShellNotificationToDVR2@BroadcastDVRComponent@@QEAAJW4ShellNotificationType@Internal@Captur.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall BroadcastDVRComponent::SendNewNotificationTask(
        BroadcastDVRComponent *this,
        HWND__ *hWnd,
        Windows::Media::Capture::Internal::ShellNotificationType notificationType)
{
  BroadcastDVRComponent *v6; // rcx
  BroadcastDVRActiveAppInfo *Ptr; // rbx
  unsigned int AppNotificationFlagsFromAppInfo; // eax
  std::shared_ptr<BroadcastDVRActiveAppInfo> spAppInfo; // [rsp+38h] [rbp-30h] BYREF
  bool fNotificationSent; // [rsp+70h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> spAppView; // [rsp+88h] [rbp+20h] BYREF

  spAppView.ptr_ = this->_focusedApp.first.ptr_;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef((Microsoft::WRL::ComPtr<IImmersiveApplication> *)&spAppView);
  std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(
    (std::shared_ptr<InputGlobalToolHandler> *)&spAppInfo,
    (const std::shared_ptr<InputGlobalToolHandler> *)&this->_focusedApp.second);
  Ptr = spAppInfo._Ptr;
  if ( spAppInfo._Ptr
    && spAppInfo._Ptr->configInfo.fIsGame
    && (spAppInfo._Ptr->hWnd == hWnd || spAppInfo._Ptr->hWndRoot == hWnd) )
  {
    AppNotificationFlagsFromAppInfo = BroadcastDVRComponent::MakeAppNotificationFlagsFromAppInfo(v6, spAppInfo._Ptr);
    fNotificationSent = (*((_DWORD *)Ptr + 14) & 2) != 0;
    BroadcastDVRComponent::SendShellNotificationToDVR2(
      this,
      notificationType,
      Ptr,
      AppNotificationFlagsFromAppInfo,
      0,
      &fNotificationSent);
    if ( fNotificationSent )
      *((_DWORD *)Ptr + 14) |= 2u;
  }
  if ( spAppInfo._Rep )
    std::_Ref_count_base::_Decref(spAppInfo._Rep);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spAppView);
}
