/*
 * XREFs of ??1?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D2384
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo_::_1_::dtor$0 @ 0x1800D2311 (_Microsoft--Diagnostics--AppIdMetadata--ProcessInfo--ProcessInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetProcess_::_1_::dtor$2 @ 0x1800D4286 (_Microsoft--Diagnostics--AppIdMetadata--GetProcess_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::InlineUpdate_::_1_::dtor$9 @ 0x1800D5354 (_Microsoft--Diagnostics--AppIdMetadata--InlineUpdate_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByAppIdKey_::_1_::dtor$1 @ 0x1800D5595 (_Microsoft--Diagnostics--AppIdMetadata--QueryAppDataByAppIdKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath_::_1_::dtor$3 @ 0x1800D56C8 (_Microsoft--Diagnostics--AppIdMetadata--QueryAppDataByPath_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AppIdCache::GetCacheEntry_::_1_::dtor$2 @ 0x1800D7E96 (_Microsoft--Diagnostics--AppIdCache--GetCacheEntry_--_1_--dtor$2.c)
 * Callees:
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D3030 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::~IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>(
        __int64 a1)
{
  return Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(a1);
}
