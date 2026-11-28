/*
 * XREFs of ?GetProperty@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18004CBE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012684 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ?CreateInstance@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x18004BBDC (-CreateInstance@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@SAJPEBGPEAP.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     _alloca_probe @ 0x1800A0E10 (_alloca_probe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800AF6A0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800BA744 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DC5D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ @ 0x1800F09B4 (-FormatResourceMessageArgAlloc@DataModel@SystemSettings@@YAJPEBGPEAPEAGZZ.c)
 *     ?GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z @ 0x1801F9FE0 (-GetLanguageProperties@@YAJPEBGPEAULANGITEMTYPE@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::GetProperty(
        SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  int String; // ebx
  __int64 v8; // rdx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  int v13; // eax
  __int64 v14; // rdx
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  int v17; // eax
  __int64 v18; // rdx
  struct SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting *v19; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 *v20; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v21; // [rsp+30h] [rbp-D0h]
  __int64 v22; // [rsp+38h] [rbp-C8h]
  __int64 v23; // [rsp+40h] [rbp-C0h]
  _BYTE v24[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v25; // [rsp+450h] [rbp+350h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1158h] [rbp+1058h]

  v23 = -2LL;
  *a3 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180294390, (const unsigned __int16 *)a3) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 37), a3);
    if ( String < 0 )
    {
      v8 = 814LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)String,
        (int)v19);
      return (unsigned int)String;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180294370, v6) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 40), a3);
    if ( String < 0 )
    {
      v8 = 818LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180294348, v10) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 40), a3);
    if ( String < 0 )
    {
      v8 = 822LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180294650, v11) )
  {
    memset_0(v24, 0, 0x10DEuLL);
    String = GetLanguageProperties(*((const unsigned __int16 **)this + 31), (struct LANGITEMTYPE *)v24);
    if ( String < 0 )
    {
      v8 = 827LL;
      goto LABEL_4;
    }
    v20 = 0LL;
    v21 = 0LL;
    v22 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
    v21 = -1LL;
    v22 = -1LL;
    v13 = SystemSettings::DataModel::FormatResourceMessageArgAlloc(
            (SystemSettings::DataModel *)L"SystemSettings_Keyboard_SelectKeyboardPageTitle",
            (const unsigned __int16 *)&v20,
            &v25);
    String = v13;
    if ( v13 < 0 )
    {
      v14 = 830LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
        (const char *)(unsigned int)v13,
        (int)v19);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
      return (unsigned int)String;
    }
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(v20, a3);
    String = v13;
    if ( v13 < 0 )
    {
      v14 = 831LL;
      goto LABEL_19;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v20);
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"IsInstallable", v12) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(*((_BYTE *)this + 344), a3);
    if ( String < 0 )
    {
      v8 = 835LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180294480, v15) )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString(*((const unsigned __int16 **)this + 31), a3);
    if ( String < 0 )
    {
      v8 = 839LL;
      goto LABEL_4;
    }
    return 0LL;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"Value", v16) )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v17 = SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting::CreateInstance(
            *((const unsigned __int16 **)this + 31),
            &v19);
    String = v17;
    if ( v17 >= 0 )
    {
      v17 = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CKeyboardAvailableProfileCollectionSetting *, struct IInspectable **))(*(_QWORD *)v19 + 208LL))(
              v19,
              a3);
      String = v17;
      if ( v17 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        return 0LL;
      }
      v18 = 846LL;
    }
    else
    {
      v18 = 845LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v17,
      (int)v19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    return (unsigned int)String;
  }
  return 2147942487LL;
}
