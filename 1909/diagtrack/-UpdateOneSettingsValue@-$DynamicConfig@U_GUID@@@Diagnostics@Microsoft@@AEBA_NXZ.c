/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BA1F8
 * Callers:
 *     ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x1800B766C (--0-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V-$array@VDynamicConfigInitOrder.c)
 *     ?GetValueByInitType@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAU_GUID@@@Z @ 0x1800B9A78 (-GetValueByInitType@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrde.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@@Z @ 0x1800A4FF8 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800A4FF8.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateOneSettingsValue(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 208;
  if ( *(_QWORD *)(a1 + 232) >= 8uLL )
    v1 = *(_QWORD *)(a1 + 208);
  v2 = *(_QWORD *)(a1 + 224);
  *(_QWORD *)&v4 = v1;
  *((_QWORD *)&v4 + 1) = v2;
  return Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180386340, &v4, (CLSID *)(a1 + 244));
}
