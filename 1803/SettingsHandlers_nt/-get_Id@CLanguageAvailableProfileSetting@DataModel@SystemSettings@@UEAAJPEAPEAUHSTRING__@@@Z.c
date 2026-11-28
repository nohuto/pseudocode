/*
 * XREFs of ?get_Id@CLanguageAvailableProfileSetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180114250
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1800F7934 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageAvailableProfileSetting::get_Id(
        SystemSettings::DataModel::CLanguageAvailableProfileSetting *this,
        HSTRING *a2)
{
  wchar_t *v2; // rax
  int v5; // ebx
  HSTRING string2; // [rsp+30h] [rbp+8h] BYREF
  HSTRING string1; // [rsp+40h] [rbp+18h] BYREF

  string1 = 0LL;
  v2 = L"LanguageAvailableDialectsCollection_";
  if ( (*((_BYTE *)this + 376) & 2) == 0 )
    v2 = (wchar_t *)L"LanguageAvailableProfilesCollection_";
  string2 = (HSTRING)v2;
  v5 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
         &string1,
         (const WCHAR **)&string2);
  if ( v5 >= 0 )
  {
    string2 = 0LL;
    v5 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           &string2,
           (const WCHAR **)this + 35);
    if ( v5 >= 0 )
      v5 = WindowsConcatString(string1, string2, a2);
    WindowsDeleteString(string2);
  }
  WindowsGetStringRawBuffer(*a2, 0LL);
  WindowsDeleteString(string1);
  return (unsigned int)v5;
}
