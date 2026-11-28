/*
 * XREFs of ?equal_range@?$_Hash@V?$_Umap_traits@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@V?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@6@V?$allocator@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@6@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@V?$vector@KV?$allocator@K@std@@@std@@@std@@@std@@@std@@@std@@V12@@2@AEBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@Z @ 0x180223798
 * Callers:
 *     ?OnNoRemainingEscalations@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEB_K@Z @ 0x1802233B0 (-OnNoRemainingEscalations@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@A.c)
 * Callees:
 *     ?_End@?$_Hash@V?$_Umap_traits@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@$00@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@_K@Z @ 0x180146EEC (-_End@-$_Hash@V-$_Umap_traits@_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$_U.c)
 *     ??R?$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurrenceKeyHash@234@U?$equal_to@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@@std@@@std@@QEBA_NAEBUOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@0@Z @ 0x1802230EC (--R-$_Uhash_compare@UOccurrenceKey@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@UOccurre.c)
 *     ??ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKey@123@@Z @ 0x180223120 (--ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKe.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,std::vector<unsigned long>,std::_Uhash_compare<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash,std::equal_to<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>>,std::allocator<std::pair<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey const,std::vector<unsigned long>>>,0>>::equal_range(
        _QWORD *a1,
        _QWORD *a2,
        __int128 *a3)
{
  unsigned __int64 v6; // rsi
  const struct _GUID *i; // r10
  const struct _GUID *v8; // r14
  const struct _GUID **v9; // rax
  __int64 v10; // rcx
  const struct _GUID *v11; // r10
  const struct _GUID **v12; // r10
  const struct _GUID **v13; // rax
  __int64 v14; // rcx
  const struct _GUID *v15; // r10
  __int64 v16; // r11
  __int64 v17; // rax
  __int64 v19; // [rsp+40h] [rbp+8h] BYREF

  v6 = Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash::operator()((__int64)a1, a3) & a1[6];
  for ( i = *(const struct _GUID **)(a1[3] + 16 * v6); ; i = *v12 )
  {
    v8 = i;
    v9 = (const struct _GUID **)std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_End(
                                  (__int64)a1,
                                  &v19,
                                  v6);
    if ( v11 == *v9 )
      break;
    if ( !std::_Uhash_compare<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash,std::equal_to<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>>::operator()(
            v10,
            v11 + 1,
            (const struct _GUID *)a3) )
    {
      do
        v13 = (const struct _GUID **)std::_Hash<std::_Umap_traits<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>,1>>::_End(
                                       (__int64)a1,
                                       &v19,
                                       v6);
      while ( v15 != *v13
           && !std::_Uhash_compare<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey,Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKeyHash,std::equal_to<Microsoft::Diagnostics::TraceRequestOccurrenceTracker::OccurrenceKey>>::operator()(
                 v14,
                 (const struct _GUID *)a3,
                 v15 + 1) );
      if ( v8 != v15 )
      {
        *a2 = v16;
        a2[1] = v15;
        return a2;
      }
      break;
    }
  }
  v17 = a1[1];
  *a2 = v17;
  a2[1] = v17;
  return a2;
}
