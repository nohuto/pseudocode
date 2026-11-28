/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A59AC
 * Callers:
 *     ?GetValueByInitType@?$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEA_K@Z @ 0x18014D154 (-GetValueByInitType@-$DynamicConfig@_K@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@A.c)
 *     ??0?$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@2_N23@Z @ 0x1801A48DC (--0-$DynamicConfig@_K@Diagnostics@Microsoft@@QEAA@_KV-$array@VDynamicConfigInitOrder@Diagnostics.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001EE78 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$_ea_18001EE78.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned __int64>::UpdateOneSettingsValue(__int64 a1)
{
  _QWORD *v2; // rax
  bool v3; // cf
  __int64 v4; // rcx
  char result; // al
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = *(_DWORD *)(a1 + 232);
  v2 = (_QWORD *)(a1 + 192);
  v3 = *(_QWORD *)(a1 + 216) < 8uLL;
  v4 = *(_QWORD *)(a1 + 208);
  if ( !v3 )
    v2 = (_QWORD *)*v2;
  *((_QWORD *)&v6 + 1) = v4;
  *(_QWORD *)&v6 = v2;
  result = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_1803807D8, &v6, (__int64)&v7);
  if ( result )
  {
    *(_QWORD *)(a1 + 232) = v7;
    return 1;
  }
  return result;
}
