/*
 * XREFs of ?InvokeProximitySharing@CProximityShareOperation@@QEAAJKPEAUSHARING_ACTIVATION_INFO@@PEAUIPopupBase@@PEAK@Z @ 0x18045EEB8
 * Callers:
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x18045CC14 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180015BB0 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x18002AFB4 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x180061540 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPtr@@33@Z @ 0x180388D80 (-AddRunningShareEntry@@YAJAEBU_GUID@@PEAUSHARING_ACTIVATION_INFO@@KKPEAUHWND__@@$$QEAVAgileGitPt.c)
 */

__int64 __fastcall CProximityShareOperation::InvokeProximitySharing(
        CProximityShareOperation *this,
        unsigned int dwPIDSource,
        SHARING_ACTIVATION_INFO *pSAI,
        IPopupBase *pParentPopup,
        unsigned int *pdwContentType)
{
  unsigned int *v5; // rdi
  int Instance; // ebx
  IProximityShareTarget *ptr; // rbx
  AgileReferenceOptions v12; // edx
  Microsoft::WRL::ComPtr<IUnknown> spunkProxShareWindow; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IProximityShareTarget> spShareTarget; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<IPopupBase> spProxSharePopupBase; // [rsp+50h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IOleWindow> spOleWindow; // [rsp+58h] [rbp-28h] BYREF
  AgileGitPtr gpTargetPopup; // [rsp+60h] [rbp-20h] BYREF
  AgileGitPtr gpThreadRefTakerDummy; // [rsp+68h] [rbp-18h] BYREF
  AgileGitPtr gpTargetFrameWindowDummy; // [rsp+70h] [rbp-10h] BYREF
  HWND__ *hwndTarget; // [rsp+78h] [rbp-8h] BYREF

  v5 = pdwContentType;
  spShareTarget.ptr_ = 0LL;
  *pdwContentType = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShareTarget);
  Instance = CoCreateInstance(
               &GUID_08fc06e4_c6b5_40be_97b0_b80f943c615b,
               0LL,
               4u,
               &GUID_948aebf0_aa39_4752_9eb0_8b0f8fc2d604,
               (LPVOID *)&spShareTarget.ptr_);
  if ( Instance >= 0 )
  {
    Instance = CoAllowSetForegroundWindow(spShareTarget.ptr_, 0LL);
    if ( Instance >= 0 )
    {
      spunkProxShareWindow.ptr_ = 0LL;
      ptr = spShareTarget.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spunkProxShareWindow);
      Instance = ptr->Invoke(
                   ptr,
                   (IUnknown *)((unsigned __int64)&this->Microsoft::WRL::RuntimeClass<Windows::ApplicationModel::DataTransfer::ShareTarget::IShareOperation> & -(__int64)(this != 0LL)),
                   &spunkProxShareWindow.ptr_,
                   (unsigned int *)&pdwContentType,
                   (ProximityContentType *)v5);
      if ( Instance >= 0 )
      {
        spOleWindow.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOleWindow);
        Instance = spunkProxShareWindow.ptr_->QueryInterface(
                     spunkProxShareWindow.ptr_,
                     &GUID_00000114_0000_0000_c000_000000000046,
                     (void **)&spOleWindow);
        if ( Instance >= 0 )
        {
          Instance = spOleWindow.ptr_->GetWindow(spOleWindow.ptr_, &hwndTarget);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&gpTargetPopup);
            Instance = AgileGitPtr::Initialize(
                         &gpTargetPopup,
                         v12,
                         &GUID_00000000_0000_0000_c000_000000000046,
                         spunkProxShareWindow.ptr_);
            if ( Instance >= 0 )
            {
              Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&gpTargetFrameWindowDummy);
              Microsoft::WRL::WeakRef::WeakRef((CAutoHandle<HBITMAP__ *> *)&gpThreadRefTakerDummy);
              Instance = AddRunningShareEntry(
                           &this->_guidId,
                           pSAI,
                           dwPIDSource,
                           (unsigned int)pdwContentType,
                           hwndTarget,
                           &gpTargetPopup,
                           &gpTargetFrameWindowDummy,
                           &gpThreadRefTakerDummy);
              if ( Instance >= 0 )
              {
                spProxSharePopupBase.ptr_ = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProxSharePopupBase);
                Instance = spunkProxShareWindow.ptr_->QueryInterface(
                             spunkProxShareWindow.ptr_,
                             &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                             (void **)&spProxSharePopupBase);
                if ( Instance >= 0 )
                {
                  Instance = spProxSharePopupBase.ptr_->SetPreviousPopup(spProxSharePopupBase.ptr_, pParentPopup);
                  if ( Instance >= 0 )
                  {
                    Instance = spProxSharePopupBase.ptr_->Show(spProxSharePopupBase.ptr_);
                    if ( Instance >= 0 )
                      Instance = spShareTarget.ptr_->NotifyUIActive(spShareTarget.ptr_);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spProxSharePopupBase);
              }
              CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&gpThreadRefTakerDummy);
              CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&gpTargetFrameWindowDummy);
            }
            CLockScreenInterop::~CLockScreenInterop((CLockScreenInterop *)&gpTargetPopup);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spOleWindow);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spunkProxShareWindow);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spShareTarget);
  return (unsigned int)Instance;
}
