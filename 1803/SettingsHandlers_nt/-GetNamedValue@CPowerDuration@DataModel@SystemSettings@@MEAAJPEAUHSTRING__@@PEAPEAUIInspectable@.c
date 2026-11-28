/*
 * XREFs of ?GetNamedValue@CPowerDuration@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801ABD70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800117E8 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012450 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001C494 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@VFtmBase@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180022BD8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$ImplementsMarker@U-.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180090114 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180095C88 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A39CC (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1801858A8 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x1801ACF38 (-_GetPossibleValuesAndRecordCurrentValue@CPowerDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CPowerDuration::GetNamedValue(
        const WCHAR **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  signed int PossibleValuesAndRecordCurrentValue; // edi
  const unsigned __int16 *v7; // r8
  struct IInspectable *v8; // rbx
  void *v9; // rax
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r15
  unsigned __int16 **v13; // r8
  const struct _GUID *v14; // rcx
  const struct _GUID *v15; // rdx
  __int64 v17[2]; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 *v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h]
  __int64 v20; // [rsp+40h] [rbp-10h]
  struct IInspectable *v21; // [rsp+90h] [rbp+40h] BYREF
  struct IInspectable *v22; // [rsp+98h] [rbp+48h] BYREF

  v17[1] = -2LL;
  *a3 = 0LL;
  WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
  PossibleValuesAndRecordCurrentValue = -2147467259;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"PossibleValues", v7) )
  {
    PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::CPowerDuration::_GetPossibleValuesAndRecordCurrentValue((SystemSettings::DataModel::CPowerDuration *)this);
    if ( PossibleValuesAndRecordCurrentValue >= 0 )
    {
      v17[0] = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v17);
      v8 = 0LL;
      v17[0] = 0LL;
      v9 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
      v10 = 0LL;
      if ( v9 )
        v10 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v9);
      PossibleValuesAndRecordCurrentValue = v10 == 0 ? 0x8007000E : 0;
      v11 = v10;
      if ( v10 )
      {
        v8 = (struct IInspectable *)v10;
        v17[0] = v10;
        v11 = 0LL;
      }
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      v12 = 0LL;
      if ( v10 )
      {
        do
        {
          if ( (unsigned int)v12 >= (unsigned __int64)this[31] )
            break;
          if ( LOBYTE(this[30][6 * v12 + 2]) )
          {
            v22 = 0LL;
            if ( PossibleValuesAndRecordCurrentValue >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
              PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                      this[35],
                                                      &v22);
              if ( PossibleValuesAndRecordCurrentValue >= 0 )
                PossibleValuesAndRecordCurrentValue = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                                        (__int64)v8,
                                                        0,
                                                        (__int64)v22,
                                                        1);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
          }
          else
          {
            v18 = 0LL;
            v19 = 0LL;
            v20 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
            v19 = -1LL;
            v20 = -1LL;
            PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::GetResourceStringById(
                                                    *(&SystemSettings::DataModel::CPowerDuration::_sc_rgridpPREDEFINED_DURATIONS
                                                    + 2 * *(unsigned int *)&this[30][6 * v12 + 4]),
                                                    &v18,
                                                    v13);
            v21 = 0LL;
            if ( PossibleValuesAndRecordCurrentValue >= 0 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
              PossibleValuesAndRecordCurrentValue = SystemSettings::DataModel::PropValueHelper::CreateString(
                                                      (const WCHAR *)v18,
                                                      &v21);
              if ( PossibleValuesAndRecordCurrentValue >= 0 )
                PossibleValuesAndRecordCurrentValue = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                                        (__int64)v8,
                                                        0,
                                                        (__int64)v21,
                                                        1);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
          }
          v12 = (unsigned int)(v12 + 1);
        }
        while ( PossibleValuesAndRecordCurrentValue >= 0 );
      }
      if ( PossibleValuesAndRecordCurrentValue >= 0 )
      {
        *a3 = 0LL;
        if ( InlineIsEqualGUID(&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, &GUID_00000000_0000_0000_c000_000000000046)
          || InlineIsEqualGUID(v14, v14) )
        {
          *a3 = v8;
          ((void (__fastcall *)(struct IInspectable *))v8->lpVtbl->AddRef)(v8);
          PossibleValuesAndRecordCurrentValue = 0;
        }
        else
        {
          PossibleValuesAndRecordCurrentValue = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>>,IWeakReferenceSource,Microsoft::WRL::FtmBase>::CanCastTo(
                                                  (__int64)v8,
                                                  v15);
          if ( PossibleValuesAndRecordCurrentValue >= 0 )
            ((void (__fastcall *)(_QWORD))(*a3)->lpVtbl->AddRef)(*a3);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(v17);
    }
  }
  return (unsigned int)PossibleValuesAndRecordCurrentValue;
}
