/*
 * XREFs of ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FAFA8
 * Callers:
 *     ??1?$list@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x1800FABB8 (--1-$list@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V-$allocator@U-.c)
 *     ??1?$unordered_multimap@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@U?$hash@_K@std@@U?$equal_to@_K@6@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA@XZ @ 0x1800FAE24 (--1-$unordered_multimap@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@U-$hash@_K@std@@U-$.c)
 *     ??1AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FAEC0 (--1AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800FAFD4 (--1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180101554 (--1-$pair@_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180101618 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     _Microsoft::Diagnostics::AppIdCache::GetCacheEntry_::_1_::dtor$0 @ 0x180101824 (_Microsoft--Diagnostics--AppIdCache--GetCacheEntry_--_1_--dtor$0.c)
 *     ?erase@?$list@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180101AF8 (-erase@-$list@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry(
        Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 14);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord(this);
}
