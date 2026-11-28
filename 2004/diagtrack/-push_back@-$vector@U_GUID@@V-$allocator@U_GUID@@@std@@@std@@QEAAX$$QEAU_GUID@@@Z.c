/*
 * XREFs of ?push_back@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAX$$QEAU_GUID@@@Z @ 0x1801D12C4
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801BFE7C (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     ?EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801C1940 (-EscalateScenarioAsync@UtcApiManager@Diagnostics@Microsoft@@QEAAJPEB_W0HHW4__MIDL_UtcApiStructur.c)
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801D97C0 (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall std::vector<_GUID>::push_back(__int64 a1, _OWORD *a2)
{
  _BYTE *v3; // rdx
  unsigned __int64 result; // rax

  v3 = *(_BYTE **)(a1 + 8);
  if ( *(_BYTE **)(a1 + 16) == v3 )
    return std::vector<_GUID>::_Emplace_reallocate<_GUID>((const void **)a1, v3, a2);
  *(_OWORD *)v3 = *a2;
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}
