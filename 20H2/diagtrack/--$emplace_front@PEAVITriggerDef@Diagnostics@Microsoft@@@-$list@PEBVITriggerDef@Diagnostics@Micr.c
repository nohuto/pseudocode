/*
 * XREFs of ??$emplace_front@PEAVITriggerDef@Diagnostics@Microsoft@@@?$list@PEBVITriggerDef@Diagnostics@Microsoft@@V?$allocator@PEBVITriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAPEBVITriggerDef@Diagnostics@Microsoft@@$$QEAPEAV234@@Z @ 0x18022A55C
 * Callers:
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x18022B934 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::list<Microsoft::Diagnostics::ITriggerDef const *>::emplace_front<Microsoft::Diagnostics::ITriggerDef *>(
        __int64 **a1,
        _QWORD *a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rdi
  _QWORD *v6; // rax

  v4 = **a1;
  if ( a1[1] == (__int64 *)0xAAAAAAAAAAAAAAALL )
    std::_Xlength_error("list<T> too long");
  v5 = *(_QWORD **)(v4 + 8);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x18uLL);
  v6[2] = *a2;
  *v6 = v4;
  v6[1] = v5;
  a1[1] = (__int64 *)((char *)a1[1] + 1);
  *(_QWORD *)(v4 + 8) = v6;
  *v5 = v6;
  return **a1 + 16;
}
