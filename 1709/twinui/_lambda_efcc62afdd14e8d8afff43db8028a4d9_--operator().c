/*
 * XREFs of _lambda_efcc62afdd14e8d8afff43db8028a4d9_::operator() @ 0x1800F7E0C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_877f9092c8f810488dbf193b420552e4___::Run @ 0x1800F8700 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_877f9092c8f810488dbf193b420552e4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18002A8E8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIPlmPackageServicing@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_efcc62afdd14e8d8afff43db8028a4d9_::operator()(_QWORD **a1)
{
  Microsoft::WRL::ComPtr<IPlmPackageServicing> *ppv; // rax
  int Instance; // eax
  unsigned int v4; // ebx
  IServiceHostBrokerProvider *ptr; // rbx
  HRESULT v6; // eax
  Microsoft::WRL::Details::Dummy v7; // r8
  unsigned int v8; // edx
  Windows::System::Internal::Launch::IQueryAssociationBrokerStatics *v9; // rbx
  __int64 v10; // rax
  Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IQueryAssociationBrokerStatics> queryBroker; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IServiceHostBrokerProvider> brokerProvider; // [rsp+38h] [rbp-38h] BYREF
  wchar_t *strRef; // [rsp+40h] [rbp-30h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v15; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  brokerProvider.ptr_ = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IPlmPackageServicing>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IPlmPackageServicing> >)&brokerProvider);
  Instance = CoCreateInstance(
               &GUID_3480a401_bde9_4407_bc02_798a866ac051,
               0LL,
               0x404u,
               &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
               (LPVOID *)&ppv->ptr_);
  v4 = Instance;
  if ( Instance >= 0 )
  {
    queryBroker.ptr_ = 0LL;
    ptr = brokerProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&queryBroker);
    v6 = ptr->GetBroker(
           ptr,
           (const _GUID *)&SID_QueryAssociationBroker,
           &GUID_267265c8_eb6e_409d_b104_e6451ee39433,
           (void **)&queryBroker.ptr_);
    v4 = v6;
    if ( v6 >= 0 )
    {
      v9 = queryBroker.ptr_;
      strRef = (wchar_t *)(*a1)[46];
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v15, (const wchar_t **)&strRef, v7);
      v6 = v9->FindAppUriAssociations(
             v9,
             *(HSTRING__ **)(v10 + 24),
             0LL,
             (Windows::Foundation::Collections::IVectorView<Windows::System::Internal::Launch::ExtensionInfo *> **)*a1[1]);
      v4 = v6;
      if ( v6 >= 0 )
      {
        if ( *(_QWORD *)*a1[1] )
          v4 = 0;
        else
          v4 = -2147023741;
        goto LABEL_11;
      }
      v8 = 3023;
    }
    else
    {
      v8 = 3022;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
      v6);
LABEL_11:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&queryBroker);
    goto LABEL_12;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xBCBu,
    "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp",
    Instance);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerProvider);
  return v4;
}
