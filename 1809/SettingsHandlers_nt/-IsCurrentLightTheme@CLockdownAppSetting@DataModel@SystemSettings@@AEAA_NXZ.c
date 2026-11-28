/*
 * XREFs of ?IsCurrentLightTheme@CLockdownAppSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801CC89C
 * Callers:
 *     ?GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801CC510 (-GetProperty@CLockdownAppSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x1801A1B34 (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801A1B8C (--$GetActivationFactory@V-$ComPtr@UIAppThemeApiStatics@ApplicationTheme@@@WRL@Microsoft@@@Founda.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CLockdownAppSetting::IsCurrentLightTheme(
        SystemSettings::DataModel::CLockdownAppSetting *this)
{
  bool v1; // bl
  __int64 *v2; // rax
  _BYTE v4[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5[2]; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-30h] BYREF

  v5[1] = -2LL;
  v1 = 1;
  v5[0] = 0LL;
  v2 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, L"ApplicationTheme.AppThemeAPI");
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<ApplicationTheme::IAppThemeApiStatics>>(
              *v2,
              v5) >= 0
    && (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v5[0] + 72LL))(v5[0], 7LL, v4) >= 0 )
  {
    v1 = (v4[3] | ((v4[2] | ((v4[1] | (v4[0] << 8)) << 8)) << 8)) == -1;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5);
  return v1;
}
