/*
 * XREFs of ??$_Buynode@U?$pair@U_GUID@@H@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@HULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@H@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@H@std@@PEAX@1@$$QEAU?$pair@U_GUID@@H@1@@Z @ 0x18020E230
 * Callers:
 *     ?CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18021251C (-CacheGroupIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@U?$less@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@@6@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTriggerPersistence@23@@std@@PEAX@2@XZ @ 0x180045C58 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@PEAVAsimovEventBuffer@Diagnostics@Microsoft@@VTrig.c)
 */

_QWORD *__fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,int,LessGuid,std::allocator<std::pair<_GUID const,int>>,0>>::_Buynode<std::pair<_GUID,int>>(
        _QWORD *a1,
        __int64 a2)
{
  _QWORD *result; // rax

  result = std::_Tree_comp_alloc<std::_Tmap_traits<Microsoft::Diagnostics::AsimovEventBuffer *,Microsoft::Diagnostics::TriggerPersistence,std::less<Microsoft::Diagnostics::AsimovEventBuffer *>,std::allocator<std::pair<Microsoft::Diagnostics::AsimovEventBuffer * const,Microsoft::Diagnostics::TriggerPersistence>>,0>>::_Buynode0(a1);
  *((_WORD *)result + 12) = 0;
  *(_OWORD *)((char *)result + 28) = *(_OWORD *)a2;
  *((_DWORD *)result + 11) = *(_DWORD *)(a2 + 16);
  return result;
}
