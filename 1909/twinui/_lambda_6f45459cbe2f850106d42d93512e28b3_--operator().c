/*
 * XREFs of _lambda_6f45459cbe2f850106d42d93512e28b3_::operator() @ 0x1800BE074
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_49cea5bab90c9e66bc02d6d54d71479b___::Run @ 0x1800BE340 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_49cea5bab90c9e66bc02d6d54d71479b___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18003CC64 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEF14 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIFullScreenPositioner@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_6f45459cbe2f850106d42d93512e28b3_::operator()(__int64 a1, IUnknown *a2, __int64 a3)
{
  __int64 v5; // rbx
  int ActivationFactory; // eax
  unsigned int v7; // ebx
  int v8; // eax
  void **v9; // rax
  HRESULT Service; // eax
  __int64 v11; // rbx
  int v12; // eax
  int v13; // eax
  __int64 v15; // [rsp+20h] [rbp-50h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+48h] [rbp-28h] BYREF
  __int64 v21; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v18 = 0LL;
  v21 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.DataTransfer.DataTransferManager",
    0x3Au,
    0x39u);
  v5 = v21;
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
        v19 = 0LL;
        v9 = (void **)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IFullScreenPositioner>>(&v19);
        Service = IUnknown_QueryService(a2, &stru_1804CC3F8, &GUID_2e8fcb18_a0ee_41ad_8ef8_77fb3a370ca5, v9);
        v7 = Service;
        if ( Service >= 0 )
        {
          v16 = 0LL;
          v11 = v19;
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
          v21 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Internal.ShellExperience.SharePicker",
            0x2Du,
            0x2Cu);
          v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, v21, &v16);
          v7 = v12;
          if ( v12 >= 0 )
          {
            v15 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
            v13 = (**v16)(v16, &GUID_0a57aff4_7ba4_49bf_88f0_b60d42d40a78, &v15);
            v7 = v13;
            if ( v13 >= 0
              && (v13 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v15 + 56LL))(v15, a3),
                  v7 = v13,
                  v13 >= 0) )
            {
              v7 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x8C,
                (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
                (const char *)(unsigned int)v13);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x8C,
              (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
              (const char *)(unsigned int)v12);
          }
          Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v16);
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8C,
            (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
            (const char *)(unsigned int)Service);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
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
