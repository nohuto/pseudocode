/*
 * XREFs of ?_Reallocate_exactly@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z @ 0x18011C7FC
 * Callers:
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x1801112C4 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 * Callees:
 *     memmove_0 @ 0x18002C3DB (memmove_0.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

void __fastcall std::vector<_GUID>::_Reallocate_exactly(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  size_t v5; // rcx
  _QWORD *v6; // rsi

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  v5 = 16 * a2;
  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    v5 = -1LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  memmove_0(v6, *(const void **)a1, *(_QWORD *)(a1 + 8) - *(_QWORD *)a1);
  std::vector<Microsoft::Diagnostics::ScenarioDbLookupPair>::_Change_array(a1, (__int64)v6, v4, a2);
}
