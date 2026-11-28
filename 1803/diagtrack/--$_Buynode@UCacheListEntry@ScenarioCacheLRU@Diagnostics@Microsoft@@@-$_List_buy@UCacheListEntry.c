/*
 * XREFs of ??$_Buynode@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@?$_List_buy@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@V?$allocator@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@UCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@PEAX@1@PEAU21@0$$QEAUCacheListEntry@ScenarioCacheLRU@Diagnostics@Microsoft@@@Z @ 0x180106880
 * Callers:
 *     ?GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180107280 (-GetScenarioById@ScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@$$CBVIScenarioDef@D.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D61E4 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnos.c)
 */

char *__fastcall std::_List_buy<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>::_Buynode<Microsoft::Diagnostics::ScenarioCacheLRU::CacheListEntry>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  char *result; // rax

  result = (char *)std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::_Buynode0(
                     a1,
                     a2,
                     a3);
  try
  {
    *((_QWORD *)result + 2) = 0LL;
    *((_QWORD *)result + 3) = 0LL;
    *((_QWORD *)result + 2) = *a4;
    *((_QWORD *)result + 3) = a4[1];
    *a4 = 0LL;
    a4[1] = 0LL;
    *((_QWORD *)result + 4) = a4[2];
  }
  catch ( ... )
  {
    std::_Deallocate(result, 1uLL, 0x28uLL);
    throw;
  }
  return result;
}
