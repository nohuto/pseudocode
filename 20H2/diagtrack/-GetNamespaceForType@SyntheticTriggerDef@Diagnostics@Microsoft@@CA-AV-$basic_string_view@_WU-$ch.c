/*
 * XREFs of ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18002E518
 * Callers:
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002E3B0 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V-$basic_string_view@.c)
 *     ?GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x18002E4F0 (-GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA-AV-$basic_string_view@_WU-$char_t.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1800B23A4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180231BA0 (-GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(__int64 a1, __int64 a2)
{
  int v3; // ecx
  int v4; // ecx
  __int128 v5; // xmm0
  int v7; // ecx
  __int64 *v8; // rax
  __int64 v9; // rcx

  if ( !(_BYTE)a2 )
  {
    _o_terminate(a1, a2, a1);
    __debugbreak();
    JUMPOUT(0x18002E5A2LL);
  }
  v3 = BYTE1(a2);
  if ( !v3 )
  {
    v5 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
    goto LABEL_5;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v5 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticScenarioProviderName;
LABEL_5:
    *(_OWORD *)a1 = v5;
    return a1;
  }
  v7 = v4 - 1;
  if ( !v7 )
  {
    v5 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticTriggerProviderName;
    goto LABEL_5;
  }
  if ( v7 == 1 )
  {
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
  }
  else
  {
    v8 = &qword_180383C30;
    v9 = qword_180383C40;
    if ( (unsigned __int64)qword_180383C48 >= 8 )
      v8 = (__int64 *)qword_180383C30;
    *(_QWORD *)a1 = v8;
    *(_QWORD *)(a1 + 8) = v9;
  }
  return a1;
}
