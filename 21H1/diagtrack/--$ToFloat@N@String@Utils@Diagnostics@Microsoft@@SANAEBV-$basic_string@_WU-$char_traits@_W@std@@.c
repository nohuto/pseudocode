/*
 * XREFs of ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18019BC60
 * Callers:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAN@Z @ 0x18019F4BC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$_ea_18019F4BC.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A5AC0 (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180248374 (--0LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

double __fastcall Microsoft::Diagnostics::Utils::String::ToFloat<double>(const wchar_t *a1)
{
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  return _wtof(a1);
}
