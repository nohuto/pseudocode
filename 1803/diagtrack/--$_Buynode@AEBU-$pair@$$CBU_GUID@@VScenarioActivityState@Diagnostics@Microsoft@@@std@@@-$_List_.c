/*
 * XREFs of ??$_Buynode@AEBU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0AEBU?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@1@@Z @ 0x1801067BC
 * Callers:
 *     ??$insert@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$_Hash@V?$_Umap_traits@U_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@VScenarioActivityState@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@0@Z @ 0x180106B3C (--$insert@V-$_List_const_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBU_GUID@@VScenar.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D61E4 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnos.c)
 */

_QWORD *__fastcall std::_List_buy<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState>>::_Buynode<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioActivityState> const &>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *result; // rax

  result = std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::_Buynode0(
             a1,
             a2,
             a3);
  try
  {
    *((_OWORD *)result + 1) = *(_OWORD *)a4;
    *((_DWORD *)result + 8) = *(_DWORD *)(a4 + 16);
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x28uLL);
    throw;
  }
  return result;
}
