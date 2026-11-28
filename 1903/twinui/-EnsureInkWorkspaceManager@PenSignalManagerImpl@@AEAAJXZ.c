/*
 * XREFs of ?EnsureInkWorkspaceManager@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C1208
 * Callers:
 *     ?CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C1068 (-CloseInkWorkspace@PenSignalManagerImpl@@AEAAJXZ.c)
 *     ?LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AEAAJXZ @ 0x1800C1914 (-LaunchOrToggleInkWorkspace@PenSignalManagerImpl@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x1800641FC (-SiteUnk@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA894 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18025E264 (--$As@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@@-$ComPtr@UIInspectable.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall PenSignalManagerImpl::EnsureInkWorkspaceManager(PenSignalManagerImpl *this)
{
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager> *p_spPenWorkspaceExperience; // rdi
  IUnknown *ptr; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> *v4; // rax
  int Service; // ebx
  Windows::Internal::Shell::Experience::IShellExperienceManagerFactory *v6; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edx
  Microsoft::WRL::ComPtr<IInspectable> experienceManager; // [rsp+20h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IShellExperienceManagerFactory> expMgrFactory; // [rsp+28h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IUnknown> result; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+38h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v14; // [rsp+40h] [rbp-30h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  v13 = -2LL;
  p_spPenWorkspaceExperience = &this->_spPenWorkspaceExperience;
  if ( !this->_spPenWorkspaceExperience.ptr_ )
  {
    expMgrFactory.ptr_ = 0LL;
    ptr = CWRLObjectWithGITSite::SiteUnk(this, &result)->ptr_;
    v4 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&expMgrFactory);
    Service = IUnknown_QueryService(
                ptr,
                &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
                (void **)&v4->ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&result);
    if ( Service < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x99u,
        "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        Service);
LABEL_11:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&expMgrFactory);
      return (unsigned int)Service;
    }
    experienceManager.ptr_ = 0LL;
    v6 = expMgrFactory.ptr_;
    v14.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v14,
      L"Windows.Internal.ShellExperience.PenWorkspace",
      0x2Eu,
      0x2Du);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experienceManager);
    v7 = v6->GetExperienceManager(v6, v14.hstr_, &experienceManager.ptr_);
    Service = v7;
    v14.hstr_ = 0LL;
    if ( v7 < 0 )
    {
      v8 = 158;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        "shell\\twinui\\pensignalmanager\\lib\\pensignalmanagerimpl.cpp",
        v7);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experienceManager);
      goto LABEL_11;
    }
    v7 = Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager>(
           &experienceManager,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager> >)p_spPenWorkspaceExperience);
    Service = v7;
    if ( v7 < 0 )
    {
      v8 = 160;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->_spPenWorkspaceExperience2);
    v7 = experienceManager.ptr_->QueryInterface(
           experienceManager.ptr_,
           &GUID_e1157360_4454_4d8b_b7d1_b44296b24b64,
           (void **)&this->_spPenWorkspaceExperience2.ptr_);
    Service = v7;
    if ( v7 < 0 )
    {
      v8 = 161;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&experienceManager);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&expMgrFactory);
  }
  return 0LL;
}
