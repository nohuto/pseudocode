/*
 * XREFs of ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D2778
 * Callers:
 *     ?_Freenode@?$_List_buy@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x1800D64C0 (-_Freenode@-$_List_buy@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V-.c)
 *     ??1?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1800D7AE8 (--1-$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x1800D7C20 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     _Microsoft::Diagnostics::AppIdCache::GetCacheEntry_::_1_::dtor$0 @ 0x1800D7E7E (_Microsoft--Diagnostics--AppIdCache--GetCacheEntry_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry(
        Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::AppIdKey::~AppIdKey(this);
}
