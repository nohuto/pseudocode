/*
 * XREFs of ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@_KPEAX@2@XZ @ 0x1800AF554
 * Callers:
 *     ??0?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@std@@QEAA@XZ @ 0x1800AEC30 (--0-$set@_KU-$less@_K@std@@V-$allocator@_K@2@@std@@QEAA@XZ.c)
 *     ??0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180109FF4 (--0ScenarioManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z @ 0x18018FA14 (--0TraceSlot@Diagnostics@Microsoft@@QEAA@VTraceSlotType@12@_N11@Z.c)
 *     ??$?0V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x1801A0F08 (--$-0V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *std::_Tree_comp_alloc<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Buyheadnode()
{
  _QWORD *result; // rax

  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x28uLL);
  *result = result;
  result[1] = result;
  result[2] = result;
  *((_WORD *)result + 12) = 257;
  return result;
}
