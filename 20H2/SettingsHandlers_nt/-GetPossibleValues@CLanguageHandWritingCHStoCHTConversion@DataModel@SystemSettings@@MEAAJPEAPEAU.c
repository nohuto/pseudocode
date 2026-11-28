/*
 * XREFs of ?GetPossibleValues@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800F0940
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015328 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@U?$IIterable@PEAUHSTRING__@@@234@U?$IObservableVector@PEAUHSTRING__@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800313A0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$I.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAUIInspectable@@@234@U?$IObservableVector@PEAUIInspectable@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180031450 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Implemen.c)
 *     ?Make@?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@SAJPEAPEAV12345@@Z @ 0x1800338E0 (-Make@-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@I.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x18003E224 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005C1B8 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::GetPossibleValues(
        SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion *this,
        struct IInspectable **a2)
{
  int ResourceStringById; // edi
  int v4; // esi
  unsigned __int16 **v5; // r8
  struct IInspectable *v6; // rcx
  volatile signed __int64 *v8; // [rsp+28h] [rbp-69h] BYREF
  struct IInspectable *v9; // [rsp+30h] [rbp-61h] BYREF
  LPVOID pv[4]; // [rsp+38h] [rbp-59h] BYREF
  wchar_t Buffer[64]; // [rsp+58h] [rbp-39h] BYREF

  pv[3] = (LPVOID)-2LL;
  *a2 = 0LL;
  v8 = 0LL;
  ResourceStringById = Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>::Make((__int64 *)&v8);
  v4 = 0;
  if ( ResourceStringById >= 0 )
  {
    do
    {
      if ( v4 > 2 )
        break;
      ResourceStringById = StringCchPrintfW(
                             Buffer,
                             64LL,
                             L"SystemSettings_Language_HandwritingCHStoCHTConversion_value%u",
                             (unsigned int)v4);
      if ( ResourceStringById >= 0 )
      {
        pv[0] = 0LL;
        pv[1] = (LPVOID)-1LL;
        pv[2] = (LPVOID)-1LL;
        ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                               (SystemSettings::DataModel *)Buffer,
                               (unsigned __int16 **)pv,
                               v5);
        if ( ResourceStringById >= 0 )
        {
          v9 = 0LL;
          ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)pv[0], &v9);
          if ( ResourceStringById >= 0 )
            ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                                   (__int64)v8,
                                   0,
                                   (__int64)v9,
                                   1);
          v6 = v9;
          if ( v9 )
          {
            v9 = 0LL;
            ((void (__fastcall *)(struct IInspectable *))v6->lpVtbl->Release)(v6);
          }
        }
        if ( pv[0] )
          CoTaskMemFree(pv[0]);
      }
      ++v4;
    }
    while ( ResourceStringById >= 0 );
    if ( ResourceStringById >= 0 )
      ResourceStringById = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<IInspectable *>,Windows::Foundation::Collections::IIterable<IInspectable *>,Windows::Foundation::Collections::IObservableVector<IInspectable *>>,Microsoft::WRL::FtmBase>::QueryInterface(
                             (__int64)v8,
                             &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                             a2);
  }
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<HSTRING__ *>,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Windows::Foundation::Collections::IObservableVector<HSTRING__ *>>,Microsoft::WRL::FtmBase>::Release(v8);
  return (unsigned int)ResourceStringById;
}
