/*
 * XREFs of ?GetPossibleValuesHelper@DropDownBooleanSettingHelper@VirtualDesktops@SystemSettings@@IEAAJPEBG0PEAPEAUIInspectable@@@Z @ 0x1801E20B8
 * Callers:
 *     ?GetPossibleValues@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801E2080 (-GetPossibleValues@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?GetPossibleValues@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801E20A0 (-GetPossibleValues@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800117E8 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180022BD8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMarker@U-.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180095C88 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A39CC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@Z @ 0x1800D27F8 (-AppendStringToVector@DataModel@SystemSettings@@YAJPEBGPEAV-$AgileObservableVector@PEAUIInspecta.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper::GetPossibleValuesHelper(
        SystemSettings::VirtualDesktops::DropDownBooleanSettingHelper *this,
        SystemSettings::DataModel *a2,
        SystemSettings::DataModel *a3,
        struct IInspectable **a4)
{
  struct IInspectable *v7; // rbx
  void *v8; // rax
  __int64 v9; // rsi
  signed int ResourceStringById; // edi
  __int64 v11; // rcx
  unsigned __int16 **v12; // r8
  unsigned __int16 **v13; // r8
  const struct _GUID *v14; // rcx
  const struct _GUID *v15; // rdx
  unsigned __int16 v17[4]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v18; // [rsp+30h] [rbp-10h]
  __int64 v19; // [rsp+38h] [rbp-8h]
  __int64 v20; // [rsp+70h] [rbp+30h] BYREF

  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v20);
  v7 = 0LL;
  v20 = 0LL;
  v8 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = 0LL;
  if ( v8 )
    v9 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v8);
  ResourceStringById = v9 == 0 ? 0x8007000E : 0;
  v11 = v9;
  if ( v9 )
  {
    v7 = (struct IInspectable *)v9;
    v20 = v9;
    v11 = 0LL;
  }
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  if ( v9 )
  {
    *(_QWORD *)v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    v18 = -1LL;
    v19 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a2, (STRSAFE_LPWSTR *)v17, v12);
    if ( ResourceStringById >= 0 )
    {
      ResourceStringById = SystemSettings::DataModel::AppendStringToVector(*(const WCHAR **)v17, (__int64)v7);
      if ( ResourceStringById >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
        v18 = -1LL;
        v19 = -1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(a3, (STRSAFE_LPWSTR *)v17, v13);
        if ( ResourceStringById >= 0 )
        {
          ResourceStringById = SystemSettings::DataModel::AppendStringToVector(*(const WCHAR **)v17, (__int64)v7);
          if ( ResourceStringById >= 0 )
          {
            *a4 = 0LL;
            if ( InlineIsEqualGUID(
                   &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                   &GUID_00000000_0000_0000_c000_000000000046)
              || InlineIsEqualGUID(v14, v14) )
            {
              *a4 = v7;
              ((void (__fastcall *)(struct IInspectable *))v7->lpVtbl->AddRef)(v7);
              ResourceStringById = 0;
            }
            else
            {
              ResourceStringById = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>>,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                                     (__int64)v7,
                                     v15);
              if ( ResourceStringById >= 0 )
                ((void (__fastcall *)(_QWORD))(*a4)->lpVtbl->AddRef)(*a4);
            }
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
  }
  if ( ResourceStringById < 0 )
    *a4 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v20);
  return (unsigned int)ResourceStringById;
}
