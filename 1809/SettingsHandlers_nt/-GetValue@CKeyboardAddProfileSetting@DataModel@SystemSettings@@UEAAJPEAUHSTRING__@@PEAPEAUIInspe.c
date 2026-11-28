/*
 * XREFs of ?GetValue@CKeyboardAddProfileSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18003D200
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000FE90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180012324 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PEAPEAV123@@Z @ 0x18003A92C (-CreateInstance@CKeyboardAvailableLanguageCollectionSetting@DataModel@SystemSettings@@SAJPEBG0PE.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180095A68 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x1800A17C4 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800A3D10 (-GetProperty@CActionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z @ 0x1800BABA0 (-GetResourceStringValue@DataModel@SystemSettings@@YAJPEBGPEAPEAUIInspectable@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardAddProfileSetting::GetValue(
        const unsigned __int16 **this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  const unsigned __int16 *v7; // rcx
  int Instance; // eax
  int String; // ebx
  __int64 v10; // rdx
  const unsigned __int16 *v12; // r8
  __int64 v13; // rdx
  const unsigned __int16 *v14; // r8
  struct IInspectable **v15; // r8
  const unsigned __int16 *v16; // r8
  struct IInspectable **v17; // r8
  struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *v18[2]; // [rsp+20h] [rbp-238h] BYREF
  wchar_t Buffer[256]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v18[1] = (struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *)-2LL;
  *a3 = 0LL;
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, L"Value", (const unsigned __int16 *)a3) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E4128, v6) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString(this[31], a3);
      if ( String >= 0 )
        return 0LL;
      v13 = 508LL;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E40C0, v12) )
    {
      String = StringCchPrintfW(Buffer, 256LL, L"%ws_LanguagePageTitle", *(_QWORD *)this[12]);
      if ( String >= 0 )
      {
        String = SystemSettings::DataModel::GetResourceStringValue((SystemSettings::DataModel *)Buffer, a3, v15);
        if ( String >= 0 )
          return 0LL;
        v13 = 515LL;
      }
      else
      {
        v13 = 514LL;
      }
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E41D0, v14) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateBoolean(1u, a3);
      if ( String >= 0 )
        return 0LL;
      v13 = 519LL;
    }
    else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802E41F8, v16) )
    {
      String = SystemSettings::DataModel::GetResourceStringValue(
                 (SystemSettings::DataModel *)L"SystemSettings_Keyboard_AddKeyboardDialog_SecondaryButtonText",
                 a3,
                 v17);
      if ( String >= 0 )
        return 0LL;
      v13 = 523LL;
    }
    else
    {
      String = SystemSettings::DataModel::CActionSetting::GetProperty(
                 (SystemSettings::DataModel::CActionSetting *)this,
                 (HSTRING)a2,
                 a3);
      if ( String >= 0 )
        return 0LL;
      v13 = 529LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)String,
      (int)v18[0]);
    return (unsigned int)String;
  }
  v18[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  Instance = SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting::CreateInstance(v7, this[31], v18);
  String = Instance;
  if ( Instance < 0 )
  {
    v10 = 503LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)Instance,
      (int)v18[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
    return (unsigned int)String;
  }
  Instance = (*(__int64 (__fastcall **)(struct SystemSettings::DataModel::CKeyboardAvailableLanguageCollectionSetting *, struct IInspectable **))(*(_QWORD *)v18[0] + 208LL))(
               v18[0],
               a3);
  String = Instance;
  if ( Instance < 0 )
  {
    v10 = 504LL;
    goto LABEL_6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v18);
  return 0LL;
}
