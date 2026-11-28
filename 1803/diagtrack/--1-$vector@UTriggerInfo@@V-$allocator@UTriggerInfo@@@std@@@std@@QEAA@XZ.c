/*
 * XREFs of ??1?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@QEAA@XZ @ 0x1800FA3CC
 * Callers:
 *     _Microsoft::Diagnostics::MatchEngine::GenerateScenarioCompletionEvent_::_1_::dtor$0 @ 0x1800FCF0B (_Microsoft--Diagnostics--MatchEngine--GenerateScenarioCompletionEvent_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent_::_1_::dtor$0 @ 0x1801092A0 (_Microsoft--Diagnostics--IActionDef--GenerateTraceSnapEvent_--_1_--dtor$0.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<TriggerInfo>::~vector<TriggerInfo>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 552LL, 0x228uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
