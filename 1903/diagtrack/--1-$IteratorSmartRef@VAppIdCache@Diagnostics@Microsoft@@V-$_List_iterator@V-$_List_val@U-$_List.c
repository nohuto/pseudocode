/*
 * XREFs of ??1?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800FAA9C
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo_::_1_::dtor$0 @ 0x1800FAA21 (_Microsoft--Diagnostics--AppIdMetadata--ProcessInfo--ProcessInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::GetProcess_::_1_::dtor$2 @ 0x1800FCD39 (_Microsoft--Diagnostics--AppIdMetadata--GetProcess_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::InlineUpdate_::_1_::dtor$6 @ 0x1800FDE34 (_Microsoft--Diagnostics--AppIdMetadata--InlineUpdate_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByAppIdKey_::_1_::dtor$1 @ 0x1800FDFD9 (_Microsoft--Diagnostics--AppIdMetadata--QueryAppDataByAppIdKey_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath_::_1_::dtor$2 @ 0x1800FE10A (_Microsoft--Diagnostics--AppIdMetadata--QueryAppDataByPath_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AppIdCache::GetCacheEntry_::_1_::dtor$2 @ 0x18010183C (_Microsoft--Diagnostics--AppIdCache--GetCacheEntry_--_1_--dtor$2.c)
 * Callees:
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800FB8D4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::~IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>(
        __int64 a1)
{
  return Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(a1);
}
