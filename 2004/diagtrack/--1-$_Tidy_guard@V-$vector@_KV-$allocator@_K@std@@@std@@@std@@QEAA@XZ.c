/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x18015C7A4
 * Callers:
 *     ??0MiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x18015C6F8 (--0MiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x1801743C8 (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV-$allocator@_K@1@@Z.c)
 *     ??$?0PEBEX@?$vector@_KV?$allocator@_K@std@@@std@@QEAA@PEBE0AEBV?$allocator@_K@1@@Z @ 0x18026CFA8 (--$-0PEBEX@-$vector@_KV-$allocator@_K@std@@@std@@QEAA@PEBE0AEBV-$allocator@_K@1@@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x180055FC4 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<unsigned __int64>>::~_Tidy_guard<std::vector<unsigned __int64>>(
        __int64 **a1)
{
  __int64 *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<std::pair<unsigned long,unsigned long>>::_Tidy(v1);
  return result;
}
