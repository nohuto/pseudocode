/*
 * XREFs of ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAK@Z @ 0x180046248
 * Callers:
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUConfig@123@@Z @ 0x1800E2A8C (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXV-$basic_string_view@_WU-$c.c)
 *     ?UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@ConditionalTimer@23@@Z @ 0x1800E2D14 (-UpdateNextDownloadTimerConfig@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAUConfig@Conditiona.c)
 *     ?GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800E2EF8 (-GetMillisToNextDownloadInConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSetti.c)
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800E2FD0 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettingsEndpoint@23@@Z @ 0x1800E30A8 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEBVSettings.c)
 * Callees:
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18002D118 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180044C98 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_180044C98.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18004635C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Microsoft::Diagnostics::SettingsManager::GetTimerParameter(
        __int64 a1,
        _OWORD *a2,
        __int128 *a3,
        __int64 a4)
{
  char **v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  char **v9; // rax
  char **v10; // rax
  char Setting; // bl
  __int128 v13; // [rsp+20h] [rbp-59h] BYREF
  _OWORD v14[2]; // [rsp+30h] [rbp-49h] BYREF
  char *v15[4]; // [rsp+50h] [rbp-29h] BYREF
  char *Src[4]; // [rsp+70h] [rbp-9h] BYREF
  char *v17[4]; // [rsp+90h] [rbp+17h] BYREF

  v13 = *a3;
  v14[0] = *a2;
  std::wstring::wstring(v17, L"Timers.", (__int64)a3, a4);
  v6 = (char **)Microsoft::Diagnostics::operator+(Src);
  v9 = std::wstring::append(v6, L".", v7, v8);
  v14[0] = *(_OWORD *)v9;
  v14[1] = *((_OWORD *)v9 + 1);
  v9[2] = 0LL;
  v9[3] = (char *)7;
  *(_WORD *)v9 = 0;
  Microsoft::Diagnostics::operator+(v15);
  std::wstring::_Tidy_deallocate((char **)v14);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(v17);
  v10 = v15;
  if ( v15[3] >= (char *)8 )
    v10 = (char **)v15[0];
  *(_QWORD *)&v14[0] = v10;
  *((char **)&v14[0] + 1) = v15[2];
  v13 = v14[0];
  Setting = Microsoft::Diagnostics::SettingsManager::GetSetting(a1, &v13, a4);
  std::wstring::_Tidy_deallocate(v15);
  return Setting;
}
