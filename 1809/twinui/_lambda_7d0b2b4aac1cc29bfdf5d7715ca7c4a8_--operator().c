/*
 * XREFs of _lambda_7d0b2b4aac1cc29bfdf5d7715ca7c4a8_::operator() @ 0x180176A34
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_825ef71d69a01f250228ac207a2dca96___::Run @ 0x180177BB0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_825ef71d69a01f250228ac207a2dca96___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_7d0b2b4aac1cc29bfdf5d7715ca7c4a8_::operator()(__int64 a1, IUnknown *a2, __int64 a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  unsigned int v7; // ebx
  int v8; // eax
  HRESULT v9; // eax
  void *v10; // rbx
  int v11; // eax
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v18 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataTransferManager",
    0x3Au,
    0x39u);
  v5 = v20;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_a9da01aa_e00e_4cfe_aa44_2dd932dca3d8, &v18);
  v7 = ActivationFactory;
  if ( ActivationFactory >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    v8 = (**v18)(v18, &GUID_3a3dcd6c_3eab_43dc_bcde_45671ce800c8, &v17);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, a3);
      if ( v7 == -2147024891 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        v9 = IUnknown_QueryService(
               a2,
               &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
               &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5,
               &ppvOut);
        v7 = v9;
        if ( v9 >= 0 )
        {
          v15 = 0LL;
          v10 = ppvOut;
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v15);
          v20 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Internal.ShellExperience.SharePicker",
            0x2Du,
            0x2Cu);
          v11 = (*(__int64 (__fastcall **)(void *, __int64, _QWORD))(*(_QWORD *)v10 + 48LL))(v10, v20, &v15);
          v7 = v11;
          if ( v11 >= 0 )
          {
            v14 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
            v12 = (**v15)(v15, &GUID_0a57aff4_7ba4_49bf_88f0_b60d42d40a78, &v14);
            v7 = v12;
            if ( v12 >= 0
              && (v12 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14 + 56LL))(v14, a3),
                  v7 = v12,
                  v12 >= 0) )
            {
              v7 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x8C,
                (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
                (const char *)(unsigned int)v12);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8C,
              (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
              (const char *)(unsigned int)v11);
          }
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)&v15);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8C,
            (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
            (const char *)(unsigned int)v9);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8C,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8C,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)ActivationFactory);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v7;
}
