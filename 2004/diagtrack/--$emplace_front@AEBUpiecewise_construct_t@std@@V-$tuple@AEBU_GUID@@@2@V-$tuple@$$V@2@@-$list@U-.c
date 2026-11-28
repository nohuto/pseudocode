/*
 * XREFs of ??$emplace_front@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$list@U?$pair@$$CBU_GUID@@_K@std@@V?$allocator@U?$pair@$$CBU_GUID@@_K@std@@@2@@std@@QEAAAEAU?$pair@$$CBU_GUID@@_K@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801E3BDC
 * Callers:
 *     ?AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z @ 0x1801E5EDC (-AddToScenarioThrottledMap@ScenarioManager@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@GK@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002AAE0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::list<std::pair<_GUID const,unsigned __int64>>::emplace_front<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
        __int64 **a1,
        __int64 a2,
        _OWORD **a3)
{
  __int64 v5; // rbx
  _QWORD *v6; // rdi
  _QWORD *v7; // rax

  v5 = **a1;
  if ( a1[1] == (__int64 *)0x666666666666666LL )
    std::_Xlength_error("list<T> too long");
  v6 = *(_QWORD **)(v5 + 8);
  v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
  *((_OWORD *)v7 + 1) = **a3;
  v7[4] = 0LL;
  *v7 = v5;
  v7[1] = v6;
  a1[1] = (__int64 *)((char *)a1[1] + 1);
  *(_QWORD *)(v5 + 8) = v7;
  *v6 = v7;
  return **a1 + 16;
}
