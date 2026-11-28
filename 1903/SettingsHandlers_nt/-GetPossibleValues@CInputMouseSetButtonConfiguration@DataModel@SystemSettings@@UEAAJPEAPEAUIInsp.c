/*
 * XREFs of ?GetPossibleValues@CInputMouseSetButtonConfiguration@DataModel@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018B590
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x180011694 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180025ED4 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMarker@U-.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x1800B59C0 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C51F0 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800DA688 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800FA694 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CInputMouseSetButtonConfiguration::GetPossibleValues(
        SystemSettings::DataModel::CInputMouseSetButtonConfiguration *this,
        struct IInspectable **a2)
{
  void *v3; // rax
  __int64 v4; // rax
  struct IInspectable *v5; // rdi
  unsigned __int16 **v6; // r8
  int ResourceStringById; // ebx
  unsigned int v8; // r8d
  unsigned __int16 **v9; // r8
  unsigned int v10; // r8d
  const struct _GUID *v11; // rcx
  const struct _GUID *v12; // rdx
  unsigned __int16 v14[4]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v15; // [rsp+30h] [rbp-10h]
  __int64 v16; // [rsp+38h] [rbp-8h]
  __int64 v17; // [rsp+70h] [rbp+30h] BYREF

  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v17);
  v17 = 0LL;
  v3 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v3
    || (v4 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v3),
        (v5 = (struct IInspectable *)v4) == 0LL) )
  {
    ResourceStringById = -2147024882;
LABEL_15:
    *a2 = 0LL;
    goto LABEL_16;
  }
  v17 = v4;
  *(_QWORD *)v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  v15 = -1LL;
  v16 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Input_Mouse_Left",
                         (STRSAFE_LPWSTR *)v14,
                         v6);
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = SystemSettings::DataModel::AppendStringToVector(*(const WCHAR **)v14, (__int64)v5, v8);
    if ( ResourceStringById >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
      v15 = -1LL;
      v16 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Input_Mouse_Right",
                             (STRSAFE_LPWSTR *)v14,
                             v9);
      if ( ResourceStringById >= 0 )
      {
        ResourceStringById = SystemSettings::DataModel::AppendStringToVector(*(const WCHAR **)v14, (__int64)v5, v10);
        if ( ResourceStringById >= 0 )
        {
          *a2 = 0LL;
          if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
            || InlineIsEqualGUID(v11, v11) )
          {
            *a2 = v5;
            ((void (__fastcall *)(struct IInspectable *))v5->lpVtbl->AddRef)(v5);
            ResourceStringById = 0;
          }
          else
          {
            ResourceStringById = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>>,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                                   (__int64)v5,
                                   v12);
            if ( ResourceStringById >= 0 )
              ((void (__fastcall *)(_QWORD))(*a2)->lpVtbl->AddRef)(*a2);
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  if ( ResourceStringById < 0 )
    goto LABEL_15;
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v17);
  return (unsigned int)ResourceStringById;
}
