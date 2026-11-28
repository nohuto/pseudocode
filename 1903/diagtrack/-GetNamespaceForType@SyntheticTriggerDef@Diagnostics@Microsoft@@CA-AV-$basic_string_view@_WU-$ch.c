/*
 * XREFs of ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801CED64
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x1801AD670 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801AEA10 (-GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA-AV-$basic_string_view@_WU-$char_t.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801CEB00 (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@VAsimovSyntheticType@12@V-$basic_string_view@.c)
 *     ?GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801CEE00 (-GetProducerId@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(__int64 a1, unsigned __int16 a2)
{
  __int16 v2; // dx
  __int64 *v3; // rax
  __int128 v4; // xmm0
  __int128 v6; // [rsp+20h] [rbp-18h]

  if ( !(_BYTE)a2 )
  {
    _o_terminate(a1);
    JUMPOUT(0x1801CEDEFLL);
  }
  v2 = HIBYTE(a2);
  if ( !(_BYTE)v2 )
  {
    v4 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
    goto LABEL_13;
  }
  if ( (unsigned __int8)v2 == 1 )
  {
    v4 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticScenarioProviderName;
    goto LABEL_13;
  }
  if ( (unsigned __int8)v2 == 2 )
  {
    v4 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticTriggerProviderName;
LABEL_13:
    *(_OWORD *)a1 = v4;
    return a1;
  }
  if ( (unsigned __int8)v2 != 3 )
  {
    v3 = &qword_1803823C0;
    if ( (unsigned __int64)qword_1803823D8 >= 8 )
      v3 = (__int64 *)qword_1803823C0;
    *(_QWORD *)&v6 = v3;
    *((_QWORD *)&v6 + 1) = qword_1803823D0;
    v4 = v6;
    goto LABEL_13;
  }
  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  return a1;
}
