/*
 * XREFs of ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180195450
 * Callers:
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAN@Z @ 0x18019A07C (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$_ea_18019A07C.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801A2EB0 (-UpdateRegistryValue@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ??0LatencyData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180249E7C (--0LatencyData@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

double __fastcall Microsoft::Diagnostics::Utils::String::ToFloat<double>(const wchar_t *a1)
{
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  return _wtof(a1);
}
