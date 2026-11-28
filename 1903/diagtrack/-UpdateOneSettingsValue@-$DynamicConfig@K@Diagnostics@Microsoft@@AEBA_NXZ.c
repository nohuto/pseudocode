/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800B2CD4
 * Callers:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800AFB90 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAK@Z @ 0x1800B247C (-GetValueByInitType@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18009B580 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18009B580.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateOneSettingsValue(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  char result; // al
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = a1 + 184;
  if ( *(_QWORD *)(a1 + 208) >= 8uLL )
    v2 = *(_QWORD *)(a1 + 184);
  v3 = *(_QWORD *)(a1 + 200);
  *(_QWORD *)&v5 = v2;
  *((_QWORD *)&v5 + 1) = v3;
  result = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180381230, &v5);
  if ( result )
  {
    result = 1;
    *(_DWORD *)(a1 + 220) = 0;
  }
  return result;
}
