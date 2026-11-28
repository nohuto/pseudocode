/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A2D48
 * Callers:
 *     ??0?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@2_N23@Z @ 0x1801A1AB8 (--0-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@QEAA@U_GUID@@V-$array@VDynamicConfigInitOrder.c)
 *     ?GetValueByInitType@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAU_GUID@@@Z @ 0x1801A2A58 (-GetValueByInitType@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrde.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@@Z @ 0x18012E568 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18012E568.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<_GUID>::UpdateOneSettingsValue(__int64 a1)
{
  _QWORD *v1; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = (_QWORD *)(a1 + 208);
  if ( *(_QWORD *)(a1 + 232) >= 8uLL )
    v1 = (_QWORD *)*v1;
  *((_QWORD *)&v3 + 1) = *(_QWORD *)(a1 + 224);
  *(_QWORD *)&v3 = v1;
  return Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_180382968, &v3, (CLSID *)(a1 + 244));
}
