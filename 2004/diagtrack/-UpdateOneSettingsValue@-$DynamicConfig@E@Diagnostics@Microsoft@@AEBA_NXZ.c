/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800AADD8
 * Callers:
 *     ??0?$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800AAB08 (--0-$DynamicConfig@E@Diagnostics@Microsoft@@QEAA@EV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAE@Z @ 0x180142FE4 (-GetValueByInitType@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18004D774 (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$char_traits@_.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::UpdateOneSettingsValue(__int64 a1)
{
  _QWORD *v1; // rax
  bool v2; // cf
  __int64 v4; // rcx
  char result; // al
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  v1 = (_QWORD *)(a1 + 176);
  v2 = *(_QWORD *)(a1 + 200) < 8uLL;
  v4 = *(_QWORD *)(a1 + 192);
  if ( !v2 )
    v1 = (_QWORD *)*v1;
  *((_QWORD *)&v6 + 1) = v4;
  *(_QWORD *)&v6 = v1;
  result = Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_180382968, &v6, (__int64)&v7);
  if ( result )
  {
    *(_BYTE *)(a1 + 211) = v7;
    return 1;
  }
  return result;
}
