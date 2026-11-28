/*
 * XREFs of ?IsDeviceEncryptionSupported@BitLockerActionSetting@Encryption@SystemSettings@@AEAA_NXZ @ 0x1801BE918
 * Callers:
 *     ?Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801BE700 (-Invoke@BitLockerActionSetting@Encryption@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020B68 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Encryption::BitLockerActionSetting::IsDeviceEncryptionSupported(
        SystemSettings::Encryption::BitLockerActionSetting *this)
{
  int SettingsEnvironmentInstance; // eax
  int v2; // eax
  char v3; // bl
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::Encryption::BitLockerActionSetting *v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h] BYREF

  v6 = this;
  v7 = 0LL;
  LOBYTE(v6) = 0;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  SettingsEnvironmentInstance = GetSettingsEnvironmentInstance(&v7);
  if ( SettingsEnvironmentInstance < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      104LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\encryption\\bitlocker.cpp",
      (const char *)(unsigned int)SettingsEnvironmentInstance);
  if ( v7 )
  {
    v2 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, SystemSettings::Encryption::BitLockerActionSetting **))(*(_QWORD *)v7 + 56LL))(
           v7,
           L"SettingsGroupPCSystemDeviceEncryption",
           &v6);
    v3 = (char)v6;
    if ( v2 == -2147319765 )
      v3 = 1;
    LOBYTE(v6) = v3;
  }
  else
  {
    v3 = (char)v6;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v7);
  return v3;
}
