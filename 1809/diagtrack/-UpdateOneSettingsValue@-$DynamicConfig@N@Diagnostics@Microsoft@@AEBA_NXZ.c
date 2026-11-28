/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C6374
 * Callers:
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800C3BA4 (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAN@Z @ 0x1800C5D38 (-GetValueByInitType@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAN@Z @ 0x1800AE58C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<double>::UpdateOneSettingsValue(_QWORD *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (__int64)(a1 + 24);
  if ( a1[27] >= 8uLL )
    v1 = a1[24];
  v2 = a1[26];
  v4.m128i_i64[0] = v1;
  v4.m128i_i64[1] = v2;
  return Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180344F40, &v4, a1 + 29);
}
