/*
 * XREFs of ??$_Buynode@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x1801011DC
 * Callers:
 *     ??$emplace@U?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@1@@Z @ 0x1801013F4 (--$emplace@U-$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@-$_Hash@V-$_Umap_.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x1800FECDC (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnosti.c)
 *     ??0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z @ 0x180101494 (--0AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@$$QEAU0123@@Z.c)
 */

__int64 __fastcall std::_List_buy<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::_Buynode<std::pair<unsigned __int64,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v5; // r10
  _QWORD *v7; // [rsp+40h] [rbp+8h]

  v7 = std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>::_Buynode0(
         a1,
         a2,
         a3);
  v7[2] = *a4;
  Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::AppIdCacheEntry(v7 + 3, a4 + 1);
  return v5;
}
