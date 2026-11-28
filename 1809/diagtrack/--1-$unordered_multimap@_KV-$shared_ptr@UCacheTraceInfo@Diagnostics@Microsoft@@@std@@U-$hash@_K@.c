/*
 * XREFs of ??1?$unordered_multimap@_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@U?$hash@_K@2@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA@XZ @ 0x180183CC0
 * Callers:
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$2 @ 0x1801892D3 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$4 @ 0x1801892F9 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$4.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?clear@?$list@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180187724 (-clear@-$list@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V-$.c)
 */

void __fastcall std::unordered_multimap<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::~unordered_multimap<unsigned __int64,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)(a1 + 24);
  if ( v2 )
  {
    std::_Deallocate<16,0>(
      v2,
      (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 40) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL));
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  std::list<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>::clear(a1 + 8);
  std::_Deallocate<16,0>(*(void **)(a1 + 8), (const struct std::nothrow_t *)0x28);
}
