/*
 * XREFs of ?SetLanguage@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800FB1A4
 * Callers:
 *     ?GetSettingsCollection@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x180036210 (-GetSettingsCollection@CKeyboardAvailableProfileCollectionSetting@DataModel@SystemSettings@@MEAA.c)
 *     ?Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800372C0 (-Invoke@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F8F90 (-GetSettingsCollection@CKeyboardInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEA.c)
 *     ?Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F9900 (-Invoke@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHINSTANCE__@@@Z @ 0x1800AD1BC (-reset@-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800B0A70 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x1800F81AC (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x1800F81D4 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

__int64 __fastcall CKeyboardLogicSingleton::SetLanguage(CKeyboardLogicSingleton *this, char *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  HMODULE Library; // rax
  unsigned __int16 **v7; // r8
  unsigned __int16 **v8; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !lpString1 || !*lpString1 || CompareStringOrdinal(lpString1, -1, (LPCWCH)a2, -1, 1) != 2 )
  {
    v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&lpString1,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        38LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    if ( !*((_QWORD *)&xmmword_180465CA0 + 1) )
    {
      Library = LoadLibraryExW(L"input.dll", 0LL, 0);
      wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,0,std::nullptr_t>>::reset(
        (HMODULE *)&xmmword_180465CA0 + 1,
        Library);
      if ( *((_QWORD *)&xmmword_180465CA0 + 1) )
        *(_QWORD *)&xmmword_180465CB0 = GetProcAddress(*((HMODULE *)&xmmword_180465CA0 + 1), (LPCSTR)0x74);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&xmmword_180465CB0 + 8);
      xmmword_180465CC0 = (__int128)_mm_load_si128((const __m128i *)&_xmm_ffffffffffffffffffffffffffffffff);
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_IMETileContent",
        (STRSAFE_LPWSTR *)&xmmword_180465CB0 + 1,
        v7);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&xmmword_180465CD0);
      *((_QWORD *)&xmmword_180465CD0 + 1) = -1LL;
      qword_180465CE0 = -1LL;
      SystemSettings::DataModel::GetResourceStringById(
        (SystemSettings::DataModel *)L"SystemSettings_Language_DesktopIMETileContent",
        (STRSAFE_LPWSTR *)&xmmword_180465CD0,
        v8);
    }
  }
  if ( xmmword_180465C90 )
  {
    CSelectedInputMethodsData::`scalar deleting destructor'(xmmword_180465C90);
    xmmword_180465C90 = 0LL;
  }
  if ( *(&xmmword_180465C90 + 1) )
  {
    CSupportedInputMethodsData::`scalar deleting destructor'(*(&xmmword_180465C90 + 1));
    *(&xmmword_180465C90 + 1) = 0LL;
  }
  return 0LL;
}
