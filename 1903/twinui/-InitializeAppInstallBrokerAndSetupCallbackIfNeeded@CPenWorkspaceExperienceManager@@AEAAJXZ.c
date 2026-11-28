/*
 * XREFs of ?InitializeAppInstallBrokerAndSetupCallbackIfNeeded@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1800BB2CC
 * Callers:
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180219820 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager@@PEAVWeakRef@01@@Z @ 0x1800BA414 (--$AsWeak@VCPenWorkspaceExperienceManager@@@WRL@Microsoft@@YAJPEAVCPenWorkspaceExperienceManager.c)
 *     wil::MakeAgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c___ @ 0x1800BA4D4 (wil--MakeAgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c___.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BA894 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x1801124EC (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPenWorkspaceExperienceManager::InitializeAppInstallBrokerAndSetupCallbackIfNeeded(
        CPenWorkspaceExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IPenWorkspaceAppInstallBroker> *p_m_appInstallBroker; // r14
  Microsoft::WRL::ComPtr<IImmersiveShellBroker> *p_m_immersiveShellBroker; // rbx
  Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> *ppv; // rax
  int Instance; // eax
  unsigned int v7; // esi
  IImmersiveShellBroker *ptr; // rbx
  HRESULT v9; // eax
  int v10; // ebx
  Microsoft::WRL::WeakRef *v11; // rax
  int v12; // eax
  HRESULT v13; // r9d
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v15; // rbx
  Microsoft::WRL::ComPtr<IAsyncCallback> *AgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c; // rax
  CPenWorkspaceExperienceManager::InitializeAppInstallBrokerAndSetupCallbackIfNeeded::__l2::<lambda_379dc7011405cdacb1a764bb8f0ef86c> v17; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  Microsoft::WRL::WeakRef weakThis; // [rsp+70h] [rbp+20h] BYREF
  Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> v20; // [rsp+78h] [rbp+28h] BYREF

  p_m_appInstallBroker = &this->m_appInstallBroker;
  p_m_immersiveShellBroker = &this->m_immersiveShellBroker;
  if ( this->m_appInstallBroker.ptr_ && p_m_immersiveShellBroker->ptr_ )
    return 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Data::Xml::Dom::IXmlNodeSelector> >)&this->m_immersiveShellBroker);
  Instance = CoCreateInstance(
               &GUID_59614133_bfb4_4906_90af_c44f15167f1a,
               0LL,
               4u,
               &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
               (LPVOID *)&ppv->ptr_);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x950u,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      Instance);
    return v7;
  }
  ptr = p_m_immersiveShellBroker->ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)p_m_appInstallBroker);
  v9 = ptr->GetBroker(
         ptr,
         &GUID_7c81bed4_bb8f_4c8c_a618_e165783c4101,
         &GUID_7c81bed4_bb8f_4c8c_a618_e165783c4101,
         (void **)&p_m_appInstallBroker->ptr_);
  v10 = v9;
  if ( v9 >= 0 )
  {
    weakThis.ptr_ = 0LL;
    v20.ptr_ = &weakThis;
    v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v20);
    v12 = Microsoft::WRL::AsWeak<CPenWorkspaceExperienceManager>(this, v11);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v15.ptr_ = (IImmersiveWindowManager *)p_m_appInstallBroker->ptr_;
      Microsoft::WRL::WeakRef::WeakRef(&v17.weakThis, &weakThis);
      v17.__this = this;
      AgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c = wil::MakeAgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c___(
                                                                                (Microsoft::WRL::ComPtr<IAsyncCallback> *)&v20,
                                                                                &v17);
      v10 = ((__int64 (__fastcall *)(Microsoft::WRL::ComPtr<IImmersiveWindowManager>, IAsyncCallback *))v15.ptr_->__vftable[1].QueryInterface)(
              v15,
              AgileCallback_IAsyncCallback__lambda_379dc7011405cdacb1a764bb8f0ef86c->ptr_);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v20);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v17);
      if ( v10 >= 0 )
      {
        v10 = 0;
        goto LABEL_14;
      }
      v13 = v10;
      v14 = 2407;
    }
    else
    {
      v13 = v12;
      v14 = 2388;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      v13);
LABEL_14:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&weakThis);
    return (unsigned int)v10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x951u,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v9);
  return (unsigned int)v10;
}
