/*
 * XREFs of ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x1800AE734
 * Callers:
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800ADF04 (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800ADFDC (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800AE0B4 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800BA580 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800D2CD0 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18005287C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800641FC (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800641FC.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Microsoft::Diagnostics::SettingsManager::GetTimerParameter(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        _DWORD *a4)
{
  char *v6; // rax
  void **v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  char Setting; // bl
  __m128i v12; // [rsp+20h] [rbp-69h] BYREF
  __m128i v13; // [rsp+30h] [rbp-59h] BYREF
  __int64 v14; // [rsp+40h] [rbp-49h]
  _QWORD v15[4]; // [rsp+48h] [rbp-41h] BYREF
  _BYTE v16[32]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v17[32]; // [rsp+88h] [rbp-1h] BYREF
  char v18[32]; // [rsp+A8h] [rbp+1Fh] BYREF

  v14 = -2LL;
  v13 = *a3;
  v12 = *a2;
  v6 = std::wstring::wstring(v18, L"Timers.");
  v7 = (void **)Microsoft::Diagnostics::operator+((__int64)v17, (__int64)v6, (const void **)&v12);
  v8 = std::operator+<wchar_t>((__int64)v16, v7, L".");
  Microsoft::Diagnostics::operator+((__int64)v15, v8, (const void **)&v13);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v18);
  v9 = v15;
  if ( v15[3] >= 8uLL )
    v9 = (_QWORD *)v15[0];
  v12.m128i_i64[0] = (__int64)v9;
  v12.m128i_i64[1] = v15[2];
  v13 = v12;
  Setting = Microsoft::Diagnostics::SettingsManager::GetSetting(a1, &v13, a4);
  std::wstring::_Tidy_deallocate((__int64)v15);
  return Setting;
}
