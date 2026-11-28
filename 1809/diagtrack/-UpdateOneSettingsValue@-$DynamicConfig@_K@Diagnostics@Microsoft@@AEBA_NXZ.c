/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800C641C
 * Callers:
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800C43A0 (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 *     ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEA_K@Z @ 0x1800C5EE8 (-GetValueByInitType@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@A.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800AE270 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_1800AE270.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateOneSettingsValue(__int64 a1)
{
  __int64 *v2; // rax
  bool v3; // cf
  __int64 v4; // rcx
  __int64 v5; // rax
  char result; // al
  __m128i v7; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = *(_DWORD *)(a1 + 232);
  v2 = (__int64 *)(a1 + 192);
  v3 = *(_QWORD *)(a1 + 216) < 8uLL;
  v4 = a1 + 192;
  if ( !v3 )
    v4 = *v2;
  v5 = v2[2];
  v7.m128i_i64[0] = v4;
  v7.m128i_i64[1] = v5;
  result = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180344F40, &v7, &v8);
  if ( result )
  {
    *(_QWORD *)(a1 + 232) = v8;
    return 1;
  }
  return result;
}
