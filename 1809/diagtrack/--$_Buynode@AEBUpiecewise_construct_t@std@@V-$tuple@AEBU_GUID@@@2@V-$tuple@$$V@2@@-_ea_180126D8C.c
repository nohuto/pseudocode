/*
 * XREFs of ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x180126D8C
 * Callers:
 *     ??$_Try_emplace@AEBU_GUID@@$$V@?$map@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@@std@@_N@1@AEBU_GUID@@@Z @ 0x180127B1C (--$_Try_emplace@AEBU_GUID@@$$V@-$map@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_GUID@@K@std@.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@U?$less@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@6@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@PEAX@2@XZ @ 0x18005548C (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTrig.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buynode<std::piecewise_construct_t const &,std::tuple<_GUID const &>,std::tuple<>>(
        _QWORD *a1,
        __int64 a2,
        _OWORD **a3)
{
  _QWORD *result; // rax

  result = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  *(_OWORD *)((char *)result + 28) = **a3;
  *((_DWORD *)result + 11) = 0;
  return result;
}
