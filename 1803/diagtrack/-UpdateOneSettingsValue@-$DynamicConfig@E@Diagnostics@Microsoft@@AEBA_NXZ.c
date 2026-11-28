/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800A74CC
 * Callers:
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@1_NV54@2@Z @ 0x1800A5140 (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAE@Z @ 0x1800A6FD0 (-GetValueByInitType@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAK@Z @ 0x1800937F4 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$cha_ea_1800937F4.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateOneSettingsValue(__int64 a1)
{
  char result; // al
  int v3; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  result = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_1802D67E0, a1 + 176, &v3);
  if ( result )
  {
    *(_BYTE *)(a1 + 211) = v3;
    return 1;
  }
  return result;
}
