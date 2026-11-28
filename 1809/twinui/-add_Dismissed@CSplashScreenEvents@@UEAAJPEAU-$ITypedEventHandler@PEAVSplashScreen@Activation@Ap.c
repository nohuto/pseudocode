/*
 * XREFs of ?add_Dismissed@CSplashScreenEvents@@UEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x1803C14C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180055B28 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___ @ 0x1803C0A20 (Windows--Internal--ComTaskPool--QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___.c)
 *     ?Add@?$GitEventSource@U?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@Internal@Windows@@QEAAJPEAU?$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows@@PEAUIInspectable@@@Foundation@3@PEAUEventRegistrationToken@@@Z @ 0x1803C0EA0 (-Add@-$GitEventSource@U-$ITypedEventHandler@PEAVSplashScreen@Activation@ApplicationModel@Windows.c)
 */

__int64 __fastcall CSplashScreenEvents::add_Dismissed(__int64 a1, IUnknown *a2, struct IUnknown **a3)
{
  signed int v4; // ebx
  __int64 v5; // rcx
  IUnknown *v7; // [rsp+20h] [rbp-10h] BYREF
  IUnknown *v8; // [rsp+28h] [rbp-8h] BYREF
  int v9; // [rsp+58h] [rbp+28h] BYREF
  IUnknown *v10; // [rsp+60h] [rbp+30h] BYREF
  IUnknown *v11; // [rsp+68h] [rbp+38h] BYREF

  *a3 = 0LL;
  v4 = a2 == 0LL ? 0x80004003 : 0;
  if ( a2 )
  {
    if ( *(_BYTE *)(a1 + 57) || !*(_BYTE *)(a1 + 56) )
    {
      v11 = 0LL;
      v9 = 2;
      v10 = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
      v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
             (__int64 *)&v11,
             &GUID_7725b2a5_287d_5ed2_a789_2a6a2673c7fe,
             &v10,
             &v9);
      if ( v4 >= 0 )
      {
        v10 = 0LL;
        v9 = 2;
        v7 = (IUnknown *)a1;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
        v4 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
               (__int64 *)&v10,
               &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24,
               &v7,
               &v9);
        if ( v4 >= 0 )
        {
          v7 = v11;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v7);
          v8 = v10;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v8);
          v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_bc8ae8f0c3698d97519da870b6478cba___(v5, &v7);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    }
    else
    {
      return (unsigned int)Windows::Internal::GitEventSource<Windows::Foundation::ITypedEventHandler<Windows::ApplicationModel::Activation::SplashScreen *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<-2>>::Add(
                             a1 + 64,
                             (__int64)a2,
                             a3);
    }
  }
  return (unsigned int)v4;
}
