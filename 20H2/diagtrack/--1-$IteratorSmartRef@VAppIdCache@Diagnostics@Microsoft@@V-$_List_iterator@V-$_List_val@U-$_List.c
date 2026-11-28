/*
 * XREFs of ??1?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800363BC
 * Callers:
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByPath_::_1_::dtor$2 @ 0x1802AAAB0 (_Microsoft--Diagnostics--AppIdMetadata--QueryAppDataByPath_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AppIdCache::GetCacheEntry_::_1_::dtor$2 @ 0x1802AAB2E (_Microsoft--Diagnostics--AppIdCache--GetCacheEntry_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo_::_1_::dtor$0 @ 0x1802AAC4B (_Microsoft--Diagnostics--AppIdMetadata--ProcessInfo--ProcessInfo_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetResolvedUserSessionId_::_1_::dtor$3 @ 0x1802AAE83 (_Microsoft--Diagnostics--ITriggerInst--GetResolvedUserSessionId_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::AppIdMetadata::QueryAppDataByProcess_::_1_::dtor$4 @ 0x1802AB05D (_Microsoft--Diagnostics--AppIdMetadata--QueryAppDataByProcess_--_1_--dtor$4.c)
 * Callees:
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800368D4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::~IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>(
        __int64 a1)
{
  return Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(a1);
}
