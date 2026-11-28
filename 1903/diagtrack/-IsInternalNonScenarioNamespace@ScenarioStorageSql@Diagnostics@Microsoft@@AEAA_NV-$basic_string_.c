/*
 * XREFs of ?IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013D9D4
 * Callers:
 *     ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013E070 (-NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV-$basic_string_view.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioStorageSql::IsInternalNonScenarioNamespace(
        __int64 a1,
        __int128 *a2,
        __int128 *a3)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm1
  bool result; // al
  __int128 v7; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF

  v8 = *a2;
  v7 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  result = 0;
  if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v8, (__int64)&v7) )
  {
    v4 = *a3;
    v8 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature;
    v7 = v4;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v7, (__int64)&v8) )
      return 1;
    v5 = *a3;
    v8 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature;
    v7 = v5;
    if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v7, (__int64)&v8) )
      return 1;
  }
  return result;
}
