/*
 * XREFs of ??$_Buynode@AEBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEBU_GUID@@$$QEAV?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@1@@Z @ 0x1801028CC
 * Callers:
 *     ?ParseOneScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVParsingErrorInfo@23@AEAUProcessManifestCallbacks@23@VScenarioType@23@AEAV?$map@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@@std@@AEAVIFileLineTracker@23@@Z @ 0x180105450 (-ParseOneScenario@ScenarioStorageXmlFile@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAKPEAVPa.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_comp_alloc@V?$_Tmap_traits@_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@U?$less@_J@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_JV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x18015C488 (-_Buynode0@-$_Tree_comp_alloc@V-$_Tmap_traits@_JV-$shared_ptr@VITriggerInst@Diagnostics@Microsof.c)
 */

__int64 __fastcall std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>,0>>::_Buynode<_GUID const &,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>(
        __int64 a1,
        _OWORD *a2,
        __int64 a3)
{
  __int64 result; // rax

  result = std::_Tree_comp_alloc<std::_Tmap_traits<__int64,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>,std::less<__int64>,std::allocator<std::pair<__int64 const,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,0>>::_Buynode0(a1);
  *(_WORD *)(result + 24) = 0;
  try
  {
    *(_OWORD *)(result + 28) = *a2;
    *(_QWORD *)(result + 44) = *(_QWORD *)a3;
    *(_DWORD *)(result + 52) = *(_DWORD *)(a3 + 8);
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x38uLL);
    throw;
  }
  return result;
}
