/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C6304
 * Callers:
 *     ??0?$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800C3724 (--0-$DynamicConfig@K@Diagnostics@Microsoft@@QEAA@KV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAK@Z @ 0x1800C5C6C (-GetValueByInitType@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned long>::UpdateOneSettingsValue(__int64 a1)
{
  __int64 *v1; // rax
  bool v2; // cf
  __int64 v4; // rcx
  __int64 v5; // rax
  char result; // al
  __m128i v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  v1 = (__int64 *)(a1 + 184);
  v2 = *(_QWORD *)(a1 + 208) < 8uLL;
  v4 = a1 + 184;
  if ( !v2 )
    v4 = *v1;
  v5 = v1[2];
  v7.m128i_i64[0] = v4;
  v7.m128i_i64[1] = v5;
  result = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180344F40, &v7, &v8);
  if ( result )
  {
    *(_DWORD *)(a1 + 220) = v8;
    return 1;
  }
  return result;
}
