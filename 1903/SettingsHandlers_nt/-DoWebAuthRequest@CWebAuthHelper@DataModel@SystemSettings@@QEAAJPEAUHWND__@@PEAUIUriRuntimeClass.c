/*
 * XREFs of ?DoWebAuthRequest@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUHWND__@@PEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBG22W4WebAuthenticationOptions@Web@Authentication@Security@7@_N@Z @ 0x180187F20
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x180183148 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011AF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AF600 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@Web@Authentication@Security@Windows@@PEAUIUriRuntimeClass@Foundation@8@1W4WebAuthenticationOptions@5678@@Z @ 0x180188520 (-_DoWebAuth@CWebAuthHelper@DataModel@SystemSettings@@IEAAJPEAUIWebAuthenticationBrokerStatics@We.c)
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
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rbx
  __int64 v14; // rbx
  const WCHAR *v16; // [rsp+30h] [rbp-49h] BYREF
  const WCHAR *v17; // [rsp+38h] [rbp-41h] BYREF
  __int64 v18; // [rsp+40h] [rbp-39h] BYREF
  __int64 v19[2]; // [rsp+48h] [rbp-31h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-21h] BYREF
  __int64 v21; // [rsp+70h] [rbp-9h]

  v19[1] = -2LL;
  v17 = a4;
  v16 = a5;
  v19[0] = 0LL;
  v18 = 0LL;
  v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v17, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
  ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL))(
                        a3,
                        v10[1].Reserved.Reserved1,
                        v19);
  if ( ActivationFactory >= 0 )
  {
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v16, v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)a3 + 48LL))(
                          a3,
                          v13[1].Reserved.Reserved1,
                          &v18);
    if ( ActivationFactory >= 0 )
    {
      v16 = 0LL;
      v21 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Security.Authentication.Web.WebAuthenticationBroker",
        0x3Cu,
        0x3Bu);
      v14 = v21;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
      ActivationFactory = RoGetActivationFactory(v14, &GUID_2f149f1a_e673_40b5_bc22_201a6864a37b, &v16);
      if ( ActivationFactory >= 0 )
      {
        v17 = 0LL;
        ActivationFactory = AuthBrokerCreateClientContext(1LL, a2, a6, &v17);
        if ( ActivationFactory >= 0 )
        {
          ActivationFactory = AuthBrokerSetThreadClientContext(v17);
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v16, v19[0], v18, a7 | 1u);
            if ( ActivationFactory < 0 )
              ActivationFactory = SystemSettings::DataModel::CWebAuthHelper::_DoWebAuth(a1, v16, v19[0], v18, a7);
            AuthBrokerClearThreadClientContext(v17);
          }
          AuthBrokerFreeClientContext(v17);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
  return (unsigned int)ActivationFactory;
}
