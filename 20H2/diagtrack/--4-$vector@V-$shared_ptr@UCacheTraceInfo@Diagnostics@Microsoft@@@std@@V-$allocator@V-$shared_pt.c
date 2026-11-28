/*
 * XREFs of ??4?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18021E518
 * Callers:
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x1800E65F4 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 * Callees:
 *     ??$_Assign_range@PEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@AEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@1@0Uforward_iterator_tag@1@@Z @ 0x18021E0B0 (--$_Assign_range@PEAV-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@-$vector@V-$shar.c)
 */

__int64 *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::operator=(
        __int64 *a1,
        __int64 a2)
{
  if ( a1 != (__int64 *)a2 )
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Assign_range<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo> *>(
      a1,
      *(_QWORD *)a2,
      *(_QWORD **)(a2 + 8));
  return a1;
}
