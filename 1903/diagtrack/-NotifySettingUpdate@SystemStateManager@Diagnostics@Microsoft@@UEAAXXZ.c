/*
 * XREFs of ?NotifySettingUpdate@SystemStateManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x18008D8C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18009B580 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18009B580.c)
 */

void __fastcall Microsoft::Diagnostics::SystemStateManager::NotifySettingUpdate(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  char v2; // cl
  __int128 v3; // [rsp+30h] [rbp-28h]
  __int128 v4; // [rsp+40h] [rbp-18h] BYREF
  int v5; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0;
  *(_QWORD *)&v3 = L"PowerMonitor.BatteryConsumptionThreshold";
  *((_QWORD *)&v3 + 1) = 40LL;
  v4 = v3;
  if ( !(unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetSetting(xmmword_180381230, &v4, &v5)
    || (v2 = v5, (unsigned int)(v5 - 1) > 0x63) )
  {
    v2 = 10;
    v5 = 10;
  }
  *((_BYTE *)this + 225) = v2;
}
