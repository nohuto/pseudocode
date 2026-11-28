/*
 * XREFs of ?UpdateOneSettingsValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800BA1A4
 * Callers:
 *     ??0?$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV?$array@VDynamicConfigInitOrder@Diagnostics@Microsoft@@$02@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@4@1_N12@Z @ 0x1800B73DC (--0-$DynamicConfig@N@Diagnostics@Microsoft@@QEAA@NV-$array@VDynamicConfigInitOrder@Diagnostics@M.c)
 *     ?GetValueByInitType@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AEAN@Z @ 0x1800B99A8 (-GetValueByInitType@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NVDynamicConfigInitOrder@23@AE.c)
 * Callees:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAN@Z @ 0x1800A51EC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<double>::UpdateOneSettingsValue(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = a1 + 192;
  if ( *(_QWORD *)(a1 + 216) >= 8uLL )
    v1 = *(_QWORD *)(a1 + 192);
  v2 = *(_QWORD *)(a1 + 208);
  *(_QWORD *)&v4 = v1;
  *((_QWORD *)&v4 + 1) = v2;
  return Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)xmmword_180386340, &v4, (double *)(a1 + 232));
}
