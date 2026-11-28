/*
 * XREFs of ?GetPossibleValues@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1800669F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800AF644 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x1800B59C0 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x1800C4C60 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C51F0 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?QueryInterface@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C6A20 (-QueryInterface@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspect_ea_1800C6A20.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DA738 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::GetPossibleValues(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        struct IInspectable **a2)
{
  void *v3; // rax
  __int64 v4; // rax
  __int64 v5; // rsi
  HSTRING *v6; // r8
  int ResourceStringById; // eax
  unsigned int v8; // edi
  HSTRING v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r9
  HSTRING *v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  HSTRING *v16; // r8
  __int64 v17; // r9
  __int64 v19; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  HSTRING string; // [rsp+68h] [rbp+38h] BYREF
  struct IInspectable *v22; // [rsp+70h] [rbp+40h] BYREF
  __int64 v23; // [rsp+78h] [rbp+48h] BYREF

  LODWORD(v19) = -2;
  *a2 = 0LL;
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v23);
  v23 = 0LL;
  v3 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v3
    || (v4 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>(v3),
        (v5 = v4) == 0) )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFE,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)0x8007000ELL,
      -2);
    goto LABEL_28;
  }
  v23 = v4;
  v22 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                         &string,
                         v6);
  v8 = ResourceStringById;
  v9 = string;
  if ( ResourceStringById < 0 )
  {
    v10 = 258LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)ResourceStringById,
      v19);
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(v9, &v22);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v10 = 259LL;
    goto LABEL_24;
  }
  LOBYTE(v11) = 1;
  ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                         v5,
                         0LL,
                         v22,
                         v11,
                         -2LL);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v10 = 260LL;
    goto LABEL_24;
  }
  WindowsDeleteString(v9);
  string = 0LL;
  v13 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Dark",
          &string,
          v12);
  v8 = v13;
  if ( v13 >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    v9 = string;
    ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, &v22);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v10 = 263LL;
      goto LABEL_24;
    }
    LOBYTE(v15) = 1;
    ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                           v5,
                           0LL,
                           v22,
                           v15,
                           v19);
    v8 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v10 = 264LL;
      goto LABEL_24;
    }
    WindowsDeleteString(v9);
    string = 0LL;
    v13 = SystemSettings::DataModel::GetResourceStringById(
            (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Custom",
            &string,
            v16);
    v8 = v13;
    if ( v13 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      v9 = string;
      ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, &v22);
      v8 = ResourceStringById;
      if ( ResourceStringById >= 0 )
      {
        LOBYTE(v17) = 1;
        ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                               v5,
                               0LL,
                               v22,
                               v17,
                               v19);
        v8 = ResourceStringById;
        if ( ResourceStringById >= 0 )
        {
          ResourceStringById = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::QueryInterface(
                                 v5,
                                 &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                 a2);
          v8 = ResourceStringById;
          if ( ResourceStringById >= 0 )
          {
            v8 = 0;
            goto LABEL_26;
          }
          v10 = 270LL;
        }
        else
        {
          v10 = 268LL;
        }
      }
      else
      {
        v10 = 267LL;
      }
      goto LABEL_24;
    }
    v14 = 266LL;
  }
  else
  {
    v14 = 262LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)v13,
    v19);
  v9 = string;
LABEL_26:
  WindowsDeleteString(v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(&v23);
  return v8;
}
