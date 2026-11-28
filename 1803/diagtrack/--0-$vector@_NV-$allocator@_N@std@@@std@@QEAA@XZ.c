/*
 * XREFs of ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@XZ @ 0x18012FB9C
 * Callers:
 *     ??0?$_Tgt_state_t@PEBG@std@@QEAA@XZ @ 0x18012FA28 (--0-$_Tgt_state_t@PEBG@std@@QEAA@XZ.c)
 *     ??$_Buynode@AEBUpiecewise_construct_t@std@@V?$tuple@AEBU_GUID@@@2@V?$tuple@$$V@2@@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@UlessGuid@4@V?$allocator@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UCProviderState@CEventSourceHandler@Performance@Windows@Microsoft@@@std@@PEAX@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBU_GUID@@@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1801F0C7C (--$_Buynode@AEBUpiecewise_construct_t@std@@V-$tuple@AEBU_GUID@@@2@V-$tuple@$$V@2@@-_ea_1801F0C7C.c)
 * Callees:
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x1801BC854 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1@@Z.c)
 */

__int64 __fastcall std::vector<bool>::vector<bool>(__int64 a1)
{
  int v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  std::vector<unsigned long>::vector<unsigned long>(a1, 0LL, &v3);
  *(_QWORD *)(a1 + 24) = 0LL;
  return a1;
}
