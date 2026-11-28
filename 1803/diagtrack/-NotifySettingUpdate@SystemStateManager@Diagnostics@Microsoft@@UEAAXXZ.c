/*
 * XREFs of ?NotifySettingUpdate@SystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180087F50
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800937F4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_1800937F4.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::NotifySettingUpdate(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  char Setting; // bl
  char v3; // cl
  int v4; // [rsp+20h] [rbp-48h] BYREF
  __int64 v5; // [rsp+28h] [rbp-40h]
  char v6[32]; // [rsp+30h] [rbp-38h] BYREF

  v5 = -2LL;
  v4 = 0;
  std::wstring::wstring(v6, L"PowerMonitor.BatteryConsumptionThreshold");
  Setting = Microsoft::Diagnostics::SettingsManager::GetSetting(xmmword_1802D67E0, v6, &v4);
  std::wstring::_Tidy_deallocate((__int64)v6);
  if ( !Setting || (v3 = v4, (unsigned int)(v4 - 1) > 0x63) )
  {
    v3 = 10;
    v4 = 10;
  }
  *((_BYTE *)this + 224) = v3;
}
