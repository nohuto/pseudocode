/*
 * XREFs of ?IsInternalNonScenarioNamespace@ScenarioStorageSql@Diagnostics@Microsoft@@AEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18014FEA0
 * Callers:
 *     ?NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180067E90 (-NotifyNamespaceUnregistered@ScenarioStorageSql@Diagnostics@Microsoft@@UEAAXV-$basic_string_view.c)
 * Callees:
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EB500 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

bool __fastcall Microsoft::Diagnostics::ScenarioStorageSql::IsInternalNonScenarioNamespace(
        __int64 a1,
        __m128i *a2,
        __int128 *a3)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // xmm0_8
  __int64 v6; // r8
  int v7; // eax
  int v8; // ebx
  __int128 v9; // xmm1
  __int128 v10; // xmm1
  bool result; // al
  __int128 v12; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = a2->m128i_i64[0];
  v5 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v6 = v5;
  v12 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner;
  if ( v5 > 9 )
    v6 = 9LL;
  v7 = _o__wcsnicmp(v4, Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceInternalPartner, v6);
  if ( v7 )
    v8 = v7;
  else
    v8 = v5 - DWORD2(v12);
  result = 0;
  if ( !v8 )
  {
    v9 = *a3;
    v12 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceMiniSlotFeature;
    *(_OWORD *)v13 = v9;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v13, (__int64 *)&v12) )
      return 1;
    v10 = *a3;
    *(_OWORD *)v13 = *(_OWORD *)&Microsoft::Diagnostics::ScenarioStorageSql::k_reservedSqlNamespaceSelfDiagnosisFeature;
    v12 = v10;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v12, v13) )
      return 1;
  }
  return result;
}
