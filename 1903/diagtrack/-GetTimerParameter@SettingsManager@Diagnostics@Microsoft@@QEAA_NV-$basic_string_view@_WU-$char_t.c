/*
 * XREFs of ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x18009B9FC
 * Callers:
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x18009B26C (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x18009B344 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x18009B41C (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800A8534 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800BEC34 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x1800425DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x18005512C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18005512C.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18009B580 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18009B580.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Microsoft::Diagnostics::SettingsManager::GetTimerParameter(__int64 a1, __int128 *a2, __int128 *a3)
{
  char *v4; // rax
  void **v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rax
  char Setting; // bl
  __int128 v10; // [rsp+20h] [rbp-69h] BYREF
  __int128 v11; // [rsp+30h] [rbp-59h] BYREF
  __int64 v12; // [rsp+40h] [rbp-49h]
  _QWORD v13[4]; // [rsp+48h] [rbp-41h] BYREF
  _BYTE v14[32]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v15[32]; // [rsp+88h] [rbp-1h] BYREF
  char v16[32]; // [rsp+A8h] [rbp+1Fh] BYREF

  v12 = -2LL;
  v11 = *a3;
  v10 = *a2;
  v4 = std::wstring::wstring(v16, L"Timers.");
  v5 = (void **)Microsoft::Diagnostics::operator+((__int64)v15, (__int64)v4, (const void **)&v10);
  v6 = std::operator+<wchar_t>((__int64)v14, v5, L".");
  Microsoft::Diagnostics::operator+((__int64)v13, v6, (const void **)&v11);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v16);
  v7 = v13;
  if ( v13[3] >= 8uLL )
    v7 = (_QWORD *)v13[0];
  *(_QWORD *)&v10 = v7;
  *((_QWORD *)&v10 + 1) = v13[2];
  v11 = v10;
  Setting = Microsoft::Diagnostics::SettingsManager::GetSetting(a1, &v11);
  std::wstring::_Tidy_deallocate((__int64)v13);
  return Setting;
}
