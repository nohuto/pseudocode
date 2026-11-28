/*
 * XREFs of ?RuntimeClassInitialize@CShellSnapComponent@@QEAAJXZ @ 0x180075788
 * Callers:
 *     ??$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800ADA60 (--$MakeAndInitialize@VCShellSnapComponent@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnkn.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18005DC64 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800708EC (-CSnapAssistController_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180084C10 (-SnapServiceProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellSnapComponent::RuntimeClassInitialize(CShellSnapComponent *this)
{
  Microsoft::WRL::ComPtr<ISnapAssistController> *p_spSnapAssistController; // rsi
  ISnapAssistController *ptr; // rcx
  HRESULT Instance; // eax
  unsigned int v5; // ebx
  Microsoft::WRL::ComPtr<ISnapServiceProviderInternal> *p_spSnapServiceProvider; // rbx
  ISnapServiceProviderInternal *v7; // rcx
  HRESULT v8; // eax
  unsigned int v9; // edi
  IUnknown *v10; // rax
  IUnknown *v11; // rax
  HRESULT v12; // eax
  CImmersiveShellComponent::ISC_SERVICE iscService[4]; // [rsp+20h] [rbp-49h] BYREF
  void *retaddr; // [rsp+C8h] [rbp+5Fh]

  p_spSnapAssistController = &this->_spSnapAssistController;
  ptr = this->_spSnapAssistController.ptr_;
  if ( ptr )
  {
    p_spSnapAssistController->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Instance = CSnapAssistController_CreateInstance((const _GUID *)ptr, (void **)&p_spSnapAssistController->ptr_);
  v5 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x5Eu,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance);
    return v5;
  }
  p_spSnapServiceProvider = &this->_spSnapServiceProvider;
  v7 = this->_spSnapServiceProvider.ptr_;
  if ( v7 )
  {
    p_spSnapServiceProvider->ptr_ = 0LL;
    v7->Release(v7);
  }
  v8 = SnapServiceProvider_CreateInstance((const _GUID *)v7, (void **)&this->_spSnapServiceProvider.ptr_);
  v9 = v8;
  if ( v8 >= 0 )
  {
    iscService[0].punk = 0LL;
    *(_QWORD *)&iscService[0].dwCookie = 0LL;
    iscService[1].punk = 0LL;
    *(_QWORD *)&iscService[1].dwCookie = 0LL;
    v10 = p_spSnapAssistController->ptr_;
    iscService[0].guidService = GUID_6050560d_d11a_46ce_b59f_0418ada0b335;
    iscService[2].punk = v10;
    *(_QWORD *)&iscService[2].dwCookie = 0LL;
    v11 = p_spSnapServiceProvider->ptr_;
    iscService[1].guidService = GUID_02c44cbf_3831_4038_af3a_ddf1ada2f4b6;
    iscService[3].punk = v11;
    *(_QWORD *)&iscService[3].dwCookie = 0LL;
    iscService[2].guidService = GUID_caeccf9d_10d6_4d55_9fc5_819ad14b2f33;
    iscService[3].guidService = GUID_fff59320_db70_4865_8fed_8b502d692f12;
    v12 = CImmersiveShellComponent::RegisterServiceInformation(
            &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>,
            (__int64)iscService,
            4uLL);
    v5 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x68u,
        "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
        v12);
    return v5;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x5Fu,
    "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
    v8);
  return v9;
}
