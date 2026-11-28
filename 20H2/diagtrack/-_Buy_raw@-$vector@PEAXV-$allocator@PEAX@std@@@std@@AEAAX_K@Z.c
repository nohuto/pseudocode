/*
 * XREFs of ?_Buy_raw@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x18011564C
 * Callers:
 *     ??0?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAA@AEBV01@@Z @ 0x180113F20 (--0-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0MiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x180153DF8 (--0MiniSlotTraceCluster@MiniSlot@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ??0?$vector@_KV?$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV?$allocator@_K@1@@Z @ 0x18016AD30 (--0-$vector@_KV-$allocator@_K@std@@@std@@QEAA@_KAEB_KAEBV-$allocator@_K@1@@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x18024A5AC (-_Clear_and_reserve_geometric@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     ??$?0PEBEX@?$vector@_KV?$allocator@_K@std@@@std@@QEAA@PEBE0AEBV?$allocator@_K@1@@Z @ 0x18026E378 (--$-0PEBEX@-$vector@_KV-$allocator@_K@std@@@std@@QEAA@PEBE0AEBV-$allocator@_K@1@@Z.c)
 * Callees:
 *     ?allocate@?$allocator@U?$pair@KK@std@@@std@@QEAAPEAU?$pair@KK@2@_K@Z @ 0x18008F304 (-allocate@-$allocator@U-$pair@KK@std@@@std@@QEAAPEAU-$pair@KK@2@_K@Z.c)
 */

_QWORD *__fastcall std::vector<void *>::_Buy_raw(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v4; // rax
  _QWORD *result; // rax

  v4 = std::allocator<std::pair<unsigned long,unsigned long>>::allocate((__int64)a1, a2);
  *a1 = v4;
  a1[1] = v4;
  result = &v4[a2];
  a1[2] = result;
  return result;
}
