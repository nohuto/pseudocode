/*
 * XREFs of ?GetTimerParameter@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x180093B78
 * Callers:
 *     ?GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoint@23@@Z @ 0x180093490 (-GetMillisToNextDownloadOnBattery@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoi.c)
 *     ?GetMillisToNextDownloadOnConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoint@23@@Z @ 0x180093570 (-GetMillisToNextDownloadOnConnectedStandby@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSetti.c)
 *     ?GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettingsEndpoint@23@@Z @ 0x180093650 (-GetMillisToNextDownloadOnCostedNetwork@SettingsManager@Diagnostics@Microsoft@@AEAAKAEAVSettings.c)
 *     ?UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z @ 0x1800B0750 (-UpdateConfigFromSettings@ConditionalTimer@Diagnostics@Microsoft@@SAXPEBGAEAUConfig@123@@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@AEBV10@@Z @ 0x18004AD80 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AD80.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800937F4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_1800937F4.c)
 */

// Hidden C++ exception states: #wind=7
char __fastcall Microsoft::Diagnostics::SettingsManager::GetTimerParameter(
        __int64 a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        _DWORD *a4)
{
  char *v8; // rax
  const void **v9; // rax
  const void **v10; // rax
  _BYTE v12[32]; // [rsp+28h] [rbp-B0h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-90h] BYREF
  _BYTE v14[32]; // [rsp+68h] [rbp-70h] BYREF
  char v15[32]; // [rsp+88h] [rbp-50h] BYREF

  v8 = std::wstring::wstring(v15, L"Timers.");
  v9 = (const void **)std::operator+<unsigned short>((__int64)v14, (const void **)v8, a2);
  v10 = (const void **)std::operator+<unsigned short>((__int64)v13, v9, L".");
  std::operator+<unsigned short>((__int64)v12, v10, a3);
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v15);
  LOBYTE(a2) = Microsoft::Diagnostics::SettingsManager::GetSetting(a1, (__int64)v12, a4);
  std::wstring::_Tidy_deallocate((__int64)v12);
  return (char)a2;
}
