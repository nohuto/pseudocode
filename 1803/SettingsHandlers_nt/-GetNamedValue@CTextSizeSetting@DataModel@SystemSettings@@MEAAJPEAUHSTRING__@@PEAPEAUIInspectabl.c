/*
 * XREFs of ?GetNamedValue@CTextSizeSetting@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800B0210
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800117E8 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180022BD8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMarker@U-.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005DF0C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180095C88 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A39CC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800B122C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800B4B9C (-_Initialize@CTextSizeSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1801858A8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::DataModel::CTextSizeSetting::GetNamedValue(
        SystemSettings::DataModel::CTextSizeSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  signed int ResourceStringById; // edi
  const unsigned __int16 *v7; // r8
  struct IInspectable *v8; // rbx
  void *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rcx
  unsigned __int64 v12; // r13
  unsigned __int64 v13; // r15
  unsigned __int16 **v14; // r8
  __int64 v15; // r9
  const struct _GUID *v16; // rcx
  const struct _GUID *v17; // rdx
  unsigned int *v18; // rcx
  unsigned int v19; // r15d
  __int64 v20; // rax
  unsigned __int16 **v21; // r8
  int v22; // eax
  unsigned int v23; // ebx
  int v24; // eax
  int v25; // eax
  __int64 v27; // [rsp+20h] [rbp-40h]
  unsigned __int16 v28[4]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v29; // [rsp+30h] [rbp-30h]
  __int64 v30; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v31; // [rsp+40h] [rbp-20h] BYREF
  __int64 v32; // [rsp+48h] [rbp-18h]
  __int64 v33; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  struct IInspectable *v35; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+58h] BYREF

  v27 = -2LL;
  if ( *((_QWORD *)this + 28) )
    ResourceStringById = 0;
  else
    ResourceStringById = SystemSettings::DataModel::CTextSizeSetting::_Initialize(this);
  if ( ResourceStringById >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", (const unsigned __int16 *)a3) )
    {
      v36 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v36);
      v8 = 0LL;
      v36 = 0LL;
      v9 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = 0LL;
      if ( v9 )
        v10 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v9);
      ResourceStringById = v10 == 0 ? 0x8007000E : 0;
      v11 = v10;
      if ( v10 )
      {
        v8 = (struct IInspectable *)v10;
        v36 = v10;
        v11 = 0LL;
      }
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      if ( v10 )
      {
        v12 = *((_QWORD *)this + 28);
        v13 = 0LL;
        do
        {
          if ( v13 >= v12 )
            break;
          *(_QWORD *)v28 = 0LL;
          v29 = 0LL;
          v30 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
          v29 = -1LL;
          v30 = -1LL;
          ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                 (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_Format",
                                 v28,
                                 v14);
          if ( ResourceStringById >= 0 )
          {
            v31 = 0LL;
            v32 = 0LL;
            v33 = 0LL;
            ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                   &v31,
                                   *(_QWORD *)v28,
                                   *(unsigned int *)(*((_QWORD *)this + 27) + 4 * v13));
            v35 = 0LL;
            if ( ResourceStringById >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
              ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v31, &v35);
              if ( ResourceStringById >= 0 )
              {
                LOBYTE(v15) = 1;
                ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                       v8,
                                       0LL,
                                       v35,
                                       v15,
                                       v27);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
          ++v13;
        }
        while ( ResourceStringById >= 0 );
        if ( ResourceStringById >= 0 )
        {
          *a3 = 0LL;
          if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
            || InlineIsEqualGUID(v16, v16) )
          {
            *a3 = v8;
            ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->AddRef)(v8);
            ResourceStringById = 0;
          }
          else
          {
            ResourceStringById = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>>,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                                   (__int64)v8,
                                   v17);
            if ( ResourceStringById >= 0 )
              ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->AddRef)(*a3);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v36);
      return (unsigned int)ResourceStringById;
    }
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803AB700, v7) )
    {
      v18 = (unsigned int *)*((_QWORD *)this + 27);
      v19 = *v18;
      v20 = *((unsigned int *)this + 52);
      if ( (unsigned int)v20 < *((_DWORD *)this + 56) )
        v19 = v18[v20];
      *(_QWORD *)v28 = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
      v29 = -1LL;
      v30 = -1LL;
      v22 = SystemSettings::DataModel::GetResourceStringById(
              (SystemSettings::DataModel *)L"SystemSettings_Accessibility_TextSizeScale_Format",
              v28,
              v21);
      v23 = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          909LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v22);
LABEL_38:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
        return v23;
      }
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      v24 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              &v31,
              *(_QWORD *)v28,
              v19);
      v23 = v24;
      if ( v24 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          912LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v24);
LABEL_37:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
        goto LABEL_38;
      }
      v35 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      v25 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v31, &v35);
      v23 = v25;
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          915LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
          (const char *)(unsigned int)v25);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
        goto LABEL_37;
      }
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v35);
      *a3 = v35;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v35);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v31);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v28);
    }
  }
  return (unsigned int)ResourceStringById;
}
