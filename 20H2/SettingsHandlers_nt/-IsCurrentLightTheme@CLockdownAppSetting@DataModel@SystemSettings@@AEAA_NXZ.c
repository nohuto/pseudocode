/*
 * XREFs of ?IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180167D80
 * Callers:
 *     ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180166DC0 (-GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 * Callees:
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CLockdownAppSetting::IsCurrentLightTheme(
        SystemSettings::DataModel::CLockdownAppSetting *this)
{
  bool v1; // bl
  __int64 v2; // rcx
  _BYTE v4[8]; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v5[2]; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string; // [rsp+38h] [rbp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-20h] BYREF

  v5[1] = -2LL;
  v1 = 1;
  v5[0] = 0LL;
  if ( WindowsCreateStringReference(L"ApplicationTheme.AppThemeAPI", 0x1Cu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  if ( (int)RoGetActivationFactory(string, &GUID_c5f80e59_a9fc_439d_9fc4_d290858e1867, v5) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64, _BYTE *))(*(_QWORD *)v5[0] + 72LL))(v5[0], 7LL, v4) >= 0 )
  {
    v1 = (v4[3] | ((v4[2] | ((v4[1] | (v4[0] << 8)) << 8)) << 8)) == -1;
  }
  v2 = v5[0];
  if ( v5[0] )
  {
    v5[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return v1;
}
