/*
 * XREFs of ?_GetFQCIDString@CSettingBase@DataModel@SystemSettings@@AEAAJPEBUSettingDBItem@23@PEAPEAUHSTRING__@@@Z @ 0x1800B12A8
 * Callers:
 *     ?_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ @ 0x1800B143C (-_NotifySyncService@CSettingBase@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x1800AF050 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AFA78 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::_GetFQCIDString(
        SystemSettings::DataModel::CSettingBase *this,
        const unsigned __int16 **a2,
        HSTRING *a3)
{
  int v4; // ebx
  HSTRING v5; // rbx
  HSTRING string2; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  HSTRING string1; // [rsp+40h] [rbp-18h]

  string2 = 0LL;
  v4 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((Microsoft::WRL::Wrappers::HString *)&string2, a2 + 2);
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
