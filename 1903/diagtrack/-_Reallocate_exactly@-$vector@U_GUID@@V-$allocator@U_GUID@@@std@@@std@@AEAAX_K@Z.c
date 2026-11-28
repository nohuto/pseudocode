/*
 * XREFs of ?_Reallocate_exactly@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAX_K@Z @ 0x18011C6FC
 * Callers:
 *     ?GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEBVITriggerInst@23@@Z @ 0x180110D40 (-GetCandidateScenariosByTrigger@ScenarioManager@Diagnostics@Microsoft@@QEBA-AV-$vector@U_GUID@@V.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Umove_if_noexcept1@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@AEAAXPEAPEBVETWForwarder@Diagnostics@Microsoft@@00U?$integral_constant@_N$00@2@@Z @ 0x1800466EC (-_Umove_if_noexcept1@-$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V-$allocator@PEBVETWForwar.c)
 */

void __fastcall std::vector<_GUID>::_Reallocate_exactly(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rdi
  size_t v5; // rcx
  _QWORD *v6; // rsi
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  char v11; // [rsp+20h] [rbp-38h]

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  v5 = 16 * a2;
  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    v5 = -1LL;
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(v5);
  v11 = 0;
  try
  {
    std::vector<Microsoft::Diagnostics::ETWForwarder const *>::_Umove_if_noexcept1(
      a1,
      *(const void **)a1,
      *(_QWORD *)(a1 + 8),
      v6,
      v11);
    v7 = a2;
    v8 = v4;
    v9 = (__int64)v6;
    v10 = a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v6, 16 * a2);
    throw;
  }
  std::vector<JsonConstIterator>::_Change_array(v10, v9, v8, v7);
}
