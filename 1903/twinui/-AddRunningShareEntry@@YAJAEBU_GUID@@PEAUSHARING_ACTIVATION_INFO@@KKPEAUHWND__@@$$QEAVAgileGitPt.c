/*
 * XREFs of ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x180388D80
 * Callers:
 *     ?OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z @ 0x18038A0F0 (-OnWindowHosted@CDataTransferBrokerCallbacks@@UEAAXPEAUHWND__@@@Z.c)
 *     ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x18045EEB8 (-InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupB.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z @ 0x180389150 (-CreateRunningShareInfo@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ?FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z @ 0x18038959C (-FreeRunningShareInfo@@YAXPEAURUNNING_SHARE_INFO@@@Z.c)
 *     ?GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z @ 0x180389804 (-GetRunningShareManager@@YAJPEAPEAUIRunningShareManager@@@Z.c)
 */

__int64 __fastcall AddRunningShareEntry(
        const _GUID *guidId,
        SHARING_ACTIVATION_INFO *pSAI,
        unsigned int dwSourcePID,
        unsigned int dwTargetPID,
        HWND__ *hwndTarget,
        AgileGitPtr *gpPopUpWindow,
        AgileGitPtr *gpFrameWindow,
        AgileGitPtr *gpThreadRefTaker)
{
  HRESULT Instance; // ebx
  ISharePlatformCore *ptr; // rbx
  ISharePlatformCore *v12; // rcx
  Microsoft::WRL::ComPtr<IRunningShareManager> sprsManager; // [rsp+40h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<ISharePlatformCore> spSharePlatformCore; // [rsp+48h] [rbp-71h] BYREF
  Microsoft::WRL::ComPtr<IRunningShareEntry> spRunningShareEntry; // [rsp+50h] [rbp-69h] BYREF
  RUNNING_SHARE_INFO prsInfo; // [rsp+60h] [rbp-59h] BYREF

  Instance = CreateRunningShareInfo(guidId, pSAI, dwSourcePID, dwTargetPID, &prsInfo);
  if ( Instance >= 0 )
  {
    spRunningShareEntry.ptr_ = 0LL;
    sprsManager.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sprsManager);
    Instance = CoCreateInstance(
                 &CLSID_ImmersiveShell,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&sprsManager.ptr_);
    if ( Instance >= 0 )
    {
      spSharePlatformCore.ptr_ = 0LL;
      Instance = ((__int64 (__fastcall *)(IRunningShareManager *, SID *, GUID *, Microsoft::WRL::ComPtr<ISharePlatformCore> *))sprsManager.ptr_->RegisterSink)(
                   sprsManager.ptr_,
                   &SID_SharePlatformCore,
                   &GUID_e68c220a_7960_4376_8dcf_52abfdf0df25,
                   &spSharePlatformCore);
      if ( Instance >= 0 )
      {
        ptr = spSharePlatformCore.ptr_;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRunningShareEntry);
        Instance = ptr->CreateRunningShareEntry(
                     ptr,
                     &prsInfo,
                     hwndTarget,
                     gpPopUpWindow,
                     gpFrameWindow,
                     gpThreadRefTaker,
                     &spRunningShareEntry.ptr_);
      }
      v12 = spSharePlatformCore.ptr_;
      if ( spSharePlatformCore.ptr_ )
      {
        spSharePlatformCore.ptr_ = 0LL;
        v12->Release(v12);
      }
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&sprsManager);
    if ( Instance >= 0 )
    {
      sprsManager.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sprsManager);
      if ( GetRunningShareManager(&sprsManager.ptr_) >= 0 )
        sprsManager.ptr_->AddEntry(sprsManager.ptr_, guidId, pSAI->uxSurface, spRunningShareEntry.ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sprsManager);
    }
    FreeRunningShareInfo(&prsInfo);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spRunningShareEntry);
  }
  return (unsigned int)Instance;
}
