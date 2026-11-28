/*
 * XREFs of ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18003DCEC
 * Callers:
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18003E964 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18005E83C (-InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 *     ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x180060068 (--0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ?QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180075218 (-QueryAppDataByAppIdKey@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 *     ?GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800768F8 (-GetResolvedUserSessionId@ITriggerInst@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180076EE0 (-GetProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBUProcessKey@@@Z @ 0x180077FF8 (-QueryAppDataByProcess@AppIdMetadata@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18009F3E0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??R?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@QEBA_KAEB_K@Z @ 0x1800AD02C (--R-$_Uhash_compare@_KU-$hash@_K@std@@U-$equal_to@_K@2@@std@@QEBA_KAEB_K@Z.c)
 *     ??$_Freenode@V?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800AD154 (--$_Freenode@V-$allocator@U-$_List_node@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Mi.c)
 *     ?push_front@?$list@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAXAEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180143EE4 (-push_front@-$list@V-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAppIdCach.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdCache::Dereference(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  v12 = a2;
  if ( (*(_QWORD *)(a2 + 144))-- == 1LL )
  {
    while ( a1[9] >= 0x14uLL )
    {
      v4 = *(_QWORD *)(a1[8] + 8LL);
      v5 = *(_QWORD **)(v4 + 16);
      **(_QWORD **)(v4 + 8) = *(_QWORD *)v4;
      *(_QWORD *)(*(_QWORD *)v4 + 8LL) = *(_QWORD *)(v4 + 8);
      std::_Deallocate<16,0>(v4, 24LL);
      --a1[9];
      v7 = std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>::operator()(
             v6,
             v5 + 2);
      v8 = a1[3];
      v9 = 2 * (a1[6] & v7);
      if ( *(_QWORD **)(v8 + 16 * (a1[6] & v7) + 8) == v5 )
      {
        if ( *(_QWORD **)(v8 + 16 * (a1[6] & v7)) == v5 )
        {
          *(_QWORD *)(v8 + 16 * (a1[6] & v7)) = a1[1];
          v8 = a1[3];
          v10 = a1[1];
        }
        else
        {
          v10 = v5[1];
        }
        *(_QWORD *)(v8 + 8 * v9 + 8) = v10;
      }
      else if ( *(_QWORD **)(v8 + 16 * (a1[6] & v7)) == v5 )
      {
        *(_QWORD *)(v8 + 16 * (a1[6] & v7)) = *v5;
      }
      *(_QWORD *)v5[1] = *v5;
      v11 = *v5;
      *(_QWORD *)(v11 + 8) = v5[1];
      --a1[2];
      std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>,void *>::_Freenode<std::allocator<std::_List_node<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>,void *>>>(
        v11,
        v5);
    }
    std::list<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::push_front(
      a1 + 8,
      &v12);
  }
}
