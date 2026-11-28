/*
 * XREFs of ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ @ 0x18005D108
 * Callers:
 *     ??$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18005C494 (--$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCSnapAssistController@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssistController@@@Z @ 0x18005D35C (--$MakeAndInitialize@VCSnapAssistController@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssist.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005D5BC (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18005D780 (-SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::RuntimeClassInitialize(CShellSnapComponent *this)
{
  Microsoft::WRL::ComPtr<ISnapAssistController> *p_spSnapAssistController; // rsi
  ISnapAssistController *ptr; // rcx
  HRESULT v4; // eax
  HRESULT v5; // ebx
  Microsoft::WRL::ComPtr<ISnapServiceProviderInternal> *p_spSnapServiceProvider; // rbx
  ISnapServiceProviderInternal *v7; // rcx
  HRESULT Instance; // eax
  unsigned int v9; // edi
  IUnknown *v10; // rax
  IUnknown *v11; // rax
  unsigned int v13; // edx
  unsigned int v14; // edx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> v15; // [rsp+20h] [rbp-59h] BYREF
  CImmersiveShellComponent::ISC_SERVICE iscService[4]; // [rsp+30h] [rbp-49h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  p_spSnapAssistController = &this->_spSnapAssistController;
  ptr = this->_spSnapAssistController.ptr_;
  if ( ptr )
  {
    p_spSnapAssistController->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v15.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistController,CSnapAssistController,>((CSnapAssistController **)&v15);
  v5 = v4;
  if ( v4 < 0 )
  {
    v13 = 397;
  }
  else
  {
    v4 = v15.ptr_->QueryInterface(
           v15.ptr_,
           &GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33,
           (void **)&p_spSnapAssistController->ptr_);
    v5 = v4;
    if ( v4 >= 0 )
      goto LABEL_5;
    v13 = 398;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v13, "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp", v4);
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  if ( v5 < 0 )
  {
    v14 = 100;
    goto LABEL_17;
  }
  p_spSnapServiceProvider = &this->_spSnapServiceProvider;
  v7 = this->_spSnapServiceProvider.ptr_;
  if ( v7 )
  {
    p_spSnapServiceProvider->ptr_ = 0LL;
    v7->Release(v7);
  }
  Instance = SnapServiceProvider_CreateInstance((const _GUID *)v7, (void **)&this->_spSnapServiceProvider.ptr_);
  v9 = Instance;
  if ( Instance >= 0 )
  {
    iscService[0].punk = 0LL;
    *(_QWORD *)&iscService[0].dwCookie = 0LL;
    iscService[1].punk = 0LL;
    *(_QWORD *)&iscService[1].dwCookie = 0LL;
    v10 = p_spSnapAssistController->ptr_;
    iscService[0].guidService = GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab;
    iscService[2].punk = v10;
    *(_QWORD *)&iscService[2].dwCookie = 0LL;
    v11 = p_spSnapServiceProvider->ptr_;
    iscService[1].guidService = GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6;
    iscService[3].punk = v11;
    *(_QWORD *)&iscService[3].dwCookie = 0LL;
    iscService[2].guidService = GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33;
    iscService[3].guidService = GUID_fff59320_db70_4865_8fed_8b502d692f12;
    v5 = CImmersiveShellComponent::RegisterServiceInformation(
           &this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponent> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,CImmersiveShellComponent> >,
           iscService,
           4u);
    if ( v5 >= 0 )
      return (unsigned int)v5;
    v14 = 110;
LABEL_17:
    wil::details::in1diag3::Return_Hr(retaddr, v14, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v5);
    return (unsigned int)v5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x65u,
    "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    Instance);
  return v9;
}
