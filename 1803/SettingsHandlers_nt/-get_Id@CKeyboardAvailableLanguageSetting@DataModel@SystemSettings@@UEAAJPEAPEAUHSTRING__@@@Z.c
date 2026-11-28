/*
 * XREFs of ?get_Id@CKeyboardAvailableLanguageSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180037C70
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180090DD4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1800F7934 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardAvailableLanguageSetting::get_Id(
        SystemSettings::DataModel::CKeyboardAvailableLanguageSetting *this,
        HSTRING *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  HRESULT v5; // eax
  __int64 v6; // rdx
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string2; // [rsp+40h] [rbp+18h] BYREF
  HSTRING string1; // [rsp+48h] [rbp+20h] BYREF

  string1 = 0LL;
  v3 = Microsoft::WRL::Wrappers::HString::Set(
         (Microsoft::WRL::Wrappers::HString *)&string1,
         L"LanguageAvailableProfilesCollection_",
         0x24u);
  v4 = v3;
  if ( v3 >= 0 )
  {
    string2 = 0LL;
    v5 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((Microsoft::WRL::Wrappers::HString *)&string2);
    v4 = v5;
    if ( v5 >= 0 )
    {
      v5 = WindowsConcatString(string1, string2, a2);
      v4 = v5;
      if ( v5 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v6 = 853LL;
    }
    else
    {
      v6 = 852LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
      (const char *)(unsigned int)v5,
      v8);
LABEL_9:
    WindowsDeleteString(string2);
    string2 = 0LL;
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x352,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardprofilessettings.cpp",
    (const char *)(unsigned int)v3,
    v8);
LABEL_10:
  WindowsDeleteString(string1);
  return v4;
}
