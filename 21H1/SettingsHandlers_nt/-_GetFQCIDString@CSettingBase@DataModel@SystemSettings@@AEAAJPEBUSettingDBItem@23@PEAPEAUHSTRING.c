/*
 * XREFs of ?_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING__@@@Z @ 0x180017768
 * Callers:
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x180017824 (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F48 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800176CC (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
        SystemSettings::DataModel::CSettingBase *this,
        const WCHAR **a2,
        HSTRING *a3)
{
  HRESULT v4; // ebx
  HSTRING v5; // rbx
  HRESULT v6; // eax
  HSTRING string2; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  HSTRING string; // [rsp+40h] [rbp-18h] BYREF

  string2 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>(&string2, a2 + 2);
  if ( v4 >= 0 )
  {
    v5 = string2;
    string = 0LL;
    v6 = WindowsCreateStringReference(L"Windows-", 8u, &hstringHeader, &string);
    if ( v6 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v6);
      JUMPOUT(0x18001781BLL);
    }
    v4 = WindowsConcatString(string, v5, a3);
  }
  WindowsDeleteString(string2);
  return (unsigned int)v4;
}
