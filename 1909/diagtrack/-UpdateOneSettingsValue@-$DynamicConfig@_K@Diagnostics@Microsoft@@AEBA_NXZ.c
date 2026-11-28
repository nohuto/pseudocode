/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BA2A0
 * Callers:
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800B7D90 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 *     ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEA_K@Z @ 0x1800B9C2C (-GetValueByInitType@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@A.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A4F10 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800A4F10.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateOneSettingsValue(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  char result; // al
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v6; // [rsp+40h] [rbp+8h]

  v6 = *(_DWORD *)(a1 + 232);
  v2 = a1 + 192;
  if ( *(_QWORD *)(a1 + 216) >= 8uLL )
    v2 = *(_QWORD *)(a1 + 192);
  v3 = *(_QWORD *)(a1 + 208);
  *(_QWORD *)&v5 = v2;
  *((_QWORD *)&v5 + 1) = v3;
  result = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180386340, &v5);
  if ( result )
  {
    *(_QWORD *)(a1 + 232) = v6;
    return 1;
  }
  return result;
}
