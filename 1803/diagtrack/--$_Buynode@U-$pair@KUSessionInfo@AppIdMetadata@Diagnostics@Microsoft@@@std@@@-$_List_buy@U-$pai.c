/*
 * XREFs of ??$_Buynode@U?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800D11F4
 * Callers:
 *     ??$emplace@U?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x1800D1740 (--$emplace@U-$pair@KUSessionInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_tr.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800D61E4 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnos.c)
 */

__int64 __fastcall std::_List_buy<std::pair<unsigned long const,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>::_Buynode<std::pair<unsigned long,Microsoft::Diagnostics::AppIdMetadata::SessionInfo>>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  result = std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::_Buynode0(a1);
  try
  {
    *(_DWORD *)(result + 16) = *(_DWORD *)a4;
    *(_OWORD *)(result + 24) = *(_OWORD *)(a4 + 8);
  }
  catch ( ... )
  {
    std::_Deallocate((char *)result, 1uLL, 0x28uLL);
    throw;
  }
  return result;
}
