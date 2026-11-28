/*
 * XREFs of ?_ActivateApp@CUserTileAppSetting@DataModel@SystemSettings@@CAJPEBG0PEAUHWND__@@@Z @ 0x1801D9A78
 * Callers:
 *     ?Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801D8B00 (-Invoke@CUserTileAppSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800BE39C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$?0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z @ 0x1800CE6E0 (--$-0$0BH@@StringReference@Internal@Windows@@QEAA@AEAY0BH@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800CE8A8 (--$GetActivationFactory@V-$ComPtr@UIUriRuntimeClassFactory@Foundation@Windows@@@WRL@Microsoft@@@.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x1801288F4 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERE_ea_1801288F4.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x1801A1B34 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$?0$0BB@@StringReference@Internal@Windows@@QEAA@AEAY0BB@$$CBG@Z @ 0x1801D57A0 (--$-0$0BB@@StringReference@Internal@Windows@@QEAA@AEAY0BB@$$CBG@Z.c)
 *     ??$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCImmersiveWindowFactory@@@12@XZ @ 0x1801D5B8C (--$Make@VCImmersiveWindowFactory@@$$V@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCImmersiveWindowFact.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x1801D5E1C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_c53dba7a80d47b5fa2bb148adfa29995___ @ 0x1801D630C (Windows--Internal--ComTaskPool--_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Window.c)
 *     ?CUserInfo_SetAllowWriteForAppId@@YAJPEBG@Z @ 0x1801D7848 (-CUserInfo_SetAllowWriteForAppId@@YAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::CUserTileAppSetting::_ActivateApp(
        const WCHAR *a1,
        const WCHAR *a2,
        __int64 a3)
{
  const unsigned __int16 *v5; // rdx
  int Instance; // edi
  __int64 *v7; // rax
  __int64 v8; // rbx
  HSTRING v9; // rdx
  int v10; // edx
  APTTYPE v11; // ecx
  __int64 v12; // r8
  CImmersiveWindowFactory *v13; // rbx
  IUnknown *v14; // r14
  __int64 v15; // rsi
  const unsigned __int16 (*v16)[17]; // rdx
  HSTRING v17; // rdi
  int v19; // [rsp+48h] [rbp-59h] BYREF
  IUnknown *punkSite; // [rsp+50h] [rbp-51h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-49h] BYREF
  __int64 v22; // [rsp+60h] [rbp-41h] BYREF
  __int64 v23; // [rsp+68h] [rbp-39h] BYREF
  IUnknown *v24; // [rsp+70h] [rbp-31h] BYREF
  __int64 v25; // [rsp+78h] [rbp-29h] BYREF
  CImmersiveWindowFactory *v26[2]; // [rsp+80h] [rbp-21h] BYREF
  HSTRING string[4]; // [rsp+90h] [rbp-11h] BYREF
  HSTRING v28; // [rsp+B0h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+118h] [rbp+77h] BYREF

  v29 = a3;
  v26[1] = (CImmersiveWindowFactory *)-2LL;
  WinSqmIncrementDWORD(0LL, 8849LL, 1LL);
  Instance = CUserInfo_SetAllowWriteForAppId(a1);
  if ( Instance >= 0 )
  {
    v25 = 0LL;
    v7 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[23])v5);
    Instance = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClassFactory>>(
                 *v7,
                 &v25);
    if ( Instance >= 0 )
    {
      v24 = 0LL;
      v8 = v25;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      v9 = *Windows::Internal::StringReference::StringReference(string, L"ms-accountpictureprovider://");
      Instance = (*(__int64 (__fastcall **)(__int64, HSTRING, IUnknown **))(*(_QWORD *)v8 + 48LL))(v8, v9, &v24);
      if ( Instance >= 0 )
      {
        v22 = 0LL;
        v19 = 1;
        punkSite = v24;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
        Instance = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     &v22,
                     (__int64)&GUID_9e365e57_48b2_4160_956f_c7385120bbfc,
                     &punkSite,
                     (unsigned int *)&v19);
        if ( Instance >= 0 )
        {
          v23 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          punkSite = (IUnknown *)&v22;
          Instance = Windows::Internal::ComTaskPool::_MakeAndInitializeOnSTAThread_CProtocolActivatedEventArgs_Windows::ApplicationModel::Activation::IActivatedEventArgs__lambda_c53dba7a80d47b5fa2bb148adfa29995___(
                       v11,
                       v10,
                       &v23,
                       (__int64)&punkSite);
          if ( Instance >= 0 )
          {
            punk = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
            Instance = CoCreateInstance(
                         &CLSID_ApplicationActivationManager,
                         0LL,
                         3u,
                         &GUID_998d66a2_4a54_496c_9e18_268890860004,
                         (LPVOID *)&punk);
            if ( Instance >= 0 )
            {
              Microsoft::WRL::Details::Make<CImmersiveWindowFactory,>(v26);
              v13 = v26[0];
              if ( v26[0] )
              {
                punkSite = 0LL;
                v19 = 2;
                Instance = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>(
                             (__int64 *)&punkSite,
                             &v19,
                             v12,
                             &v29);
                if ( Instance >= 0 )
                {
                  IUnknown_SetSite(punk, punkSite);
                  v14 = punk;
                  v15 = v23;
                  v17 = *Windows::Internal::StringReference::StringReference(&v28, v16);
                  Windows::Internal::StringReference::_ConstructorHelper(
                    (Windows::Internal::StringReference *)string,
                    a2);
                  Instance = ((__int64 (__fastcall *)(IUnknown *, HSTRING, CImmersiveWindowFactory *, HSTRING, __int64, _DWORD, int *))v14->__vftable[1].Release)(
                               v14,
                               string[0],
                               v13,
                               v17,
                               v15,
                               0,
                               &v19);
                  IUnknown_SetSite(punk, 0LL);
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punkSite);
              }
              else
              {
                Instance = -2147024882;
              }
              if ( v13 )
                (*(void (__fastcall **)(CImmersiveWindowFactory *))(*(_QWORD *)v13 + 16LL))(v13);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  }
  return (unsigned int)Instance;
}
