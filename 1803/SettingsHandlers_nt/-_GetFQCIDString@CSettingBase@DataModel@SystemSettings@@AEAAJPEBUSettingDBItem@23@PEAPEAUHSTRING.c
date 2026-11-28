/*
 * XREFs of ?_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING__@@@Z @ 0x1800912D4
 * Callers:
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x180091400 (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180089E70 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x1800F7934 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
        SystemSettings::DataModel::CSettingBase *this,
        const struct SystemSettings::DataModel::SettingDBItem *a2,
        HSTRING *a3)
{
  HRESULT v4; // ebx
  HSTRING v5; // rbx
  HSTRING string2; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  HSTRING string1; // [rsp+40h] [rbp-18h]

  string2 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>((Microsoft::WRL::Wrappers::HString *)&string2);
  if ( v4 >= 0 )
  {
    v5 = string2;
    string1 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows-", 9u, 8u);
    v4 = WindowsConcatString(string1, v5, a3);
  }
  WindowsDeleteString(string2);
  return (unsigned int)v4;
}
