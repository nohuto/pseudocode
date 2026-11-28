/*
 * XREFs of ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800C11E8
 * Callers:
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@2@V?$tuple@$$V@2@@?$_List_buy@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@V?$allocator@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@QEBVITriggerDef@Diagnostics@Microsoft@@V?$vector@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VEventBasedMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@1@PEAU21@0AEBUpiecewise_construct_t@1@$$QEAV?$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800BE17C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@$$QEAPEBVITriggerDef@Diagnostics@Microsoft@@.c)
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1800BF740 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 *     ??$_Buynode@AEAU_GUID@@V?$tuple@_K_NE_N@std@@@?$_List_buy@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$tuple@_K_NE_N@std@@@std@@PEAX@1@PEAU21@0AEAU_GUID@@$$QEAV?$tuple@_K_NE_N@1@@Z @ 0x180105448 (--$_Buynode@AEAU_GUID@@V-$tuple@_K_NE_N@std@@@-$_List_buy@U-$pair@$$CBU_GUID@@V-$tuple@_K_NE_N@s.c)
 *     ??$_Buynode@AEBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@PEAU21@0AEBU_GUID@@$$QEAV?$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@1@@Z @ 0x180105644 (--$_Buynode@AEBU_GUID@@V-$shared_ptr@$$CBVSelfDiagProfileDef@Diagnostics@Microsoft@@@std@@@-$_Li.c)
 *     ??0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010A754 (--0ScenarioStorageState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SelfDiagProfileDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18010A8E0 (--0SelfDiagProfileDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A56C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::_List_alloc<std::_List_base_types<std::pair<_GUID const,std::tuple<unsigned __int64,bool,unsigned char,bool>>>>::_Buynode0(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *result; // rax

  result = std::_Allocate<16,std::_Default_allocate_traits,0>(0x30uLL);
  if ( !a2 )
  {
    a2 = result;
    a3 = result;
  }
  *result = a2;
  result[1] = a3;
  return result;
}
