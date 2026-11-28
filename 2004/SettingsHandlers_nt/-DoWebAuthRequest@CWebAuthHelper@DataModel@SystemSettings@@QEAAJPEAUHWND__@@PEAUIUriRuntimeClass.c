/*
 * XREFs of ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x18014E7E8
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x180148F00 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@PEAUIUriRuntimeClass@Foundation@8@1W4WebAuthenticationOptions@5678@@Z @ 0x18014ED94 (-_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@We.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::DoWebAuthRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const WCHAR *a4,
        const WCHAR *a5,
        __int64 a6,
        int a7)
{
  HSTRING_HEADER *v10; // rbx
  int ActivationFactory; // ebx
  HSTRING_HEADER *v12; // rbx
  __int64 v13; // rdx
  HRESULT v14; // eax
  HSTRING v15; // rbx
  const WCHAR *v16; // rcx
  const WCHAR *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  const WCHAR *v21; // [rsp+30h] [rbp-49h] BYREF
  __int64 v22; // [rsp+38h] [rbp-41h] BYREF
  __int64 v23; // [rsp+40h] [rbp-39h] BYREF
  const WCHAR *v24[2]; // [rsp+48h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-21h] BYREF
  HSTRING string; // [rsp+70h] [rbp-9h] BYREF

  v24[1] = (const WCHAR *)-2LL;
  v24[0] = a4;
  v21 = a5;
  v23 = 0LL;
  v22 = 0LL;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v24);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL))(
                        a3,
                        v10[1].Reserved.Reserved1,
                        &v23);
  if ( ActivationFactory >= 0 )
  {
    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v21);
    v13 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL))(
                          a3,
                          v12[1].Reserved.Reserved1,
                          &v22);
    if ( ActivationFactory >= 0 )
    {
      v21 = 0LL;
      string = 0LL;
      v14 = WindowsCreateStringReference(
              L"Windows.Security.Authentication.Web.WebAuthenticationBroker",
              0x3Bu,
              &hstringHeader,
              &string);
      if ( v14 < 0 )
      {
        Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v14);
        JUMPOUT(0x18014EA61LL);
      }
      v15 = string;
      v16 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v16 + 16LL))(v16);
      }
      ActivationFactory = RoGetActivationFactory(v15, &GUID_2f149f1a_e673_40b5_bc22_201a6864a37b, &v21);
      if ( ActivationFactory >= 0 )
      {
        v24[0] = 0LL;
        ActivationFactory = AuthBrokerCreateClientContext(1LL, a2, a6, v24);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = AuthBrokerSetThreadClientContext(v24[0]);
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v21, v23, v22, a7 | 1u);
            if ( ActivationFactory < 0 )
              ActivationFactory = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v21, v23, v22, a7);
            AuthBrokerClearThreadClientContext(v24[0]);
          }
          AuthBrokerFreeClientContext(v24[0]);
        }
      }
      v17 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
  }
  v18 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  v19 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  return (unsigned int)ActivationFactory;
}
