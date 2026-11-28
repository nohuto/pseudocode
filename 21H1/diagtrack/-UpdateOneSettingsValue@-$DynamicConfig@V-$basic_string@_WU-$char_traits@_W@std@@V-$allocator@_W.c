/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18015F804
 * Callers:
 *     ??0?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAA@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@4@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1800DC428 (--0-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18001E38C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<std::wstring>::UpdateOneSettingsValue(_QWORD *a1)
{
  _QWORD *v1; // rax
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 30;
  if ( a1[33] >= 8uLL )
    v1 = (_QWORD *)*v1;
  *((_QWORD *)&v3 + 1) = a1[32];
  *(_QWORD *)&v3 = v1;
  return Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, &v3, a1 + 35);
}
