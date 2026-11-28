/*
 * XREFs of ?_Change_array@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXQEAU?$pair@KK@2@_K1@Z @ 0x1800C23FC
 * Callers:
 *     std::vector_std::pair_unsigned_long_unsigned_long__std::allocator_std::pair_unsigned_long_unsigned_long_____::_Resize__lambda_5453d9bce259564401a2a03004a8959b___ @ 0x1800B68AC (std--vector_std--pair_unsigned_long_unsigned_long__std--allocator_std--pair_unsigned_long_unsign.c)
 *     ??$emplace_back@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAAEAPEAXAEBQEAX@Z @ 0x1800E0AFC (--$emplace_back@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAAEAPEAXAEBQEAX@Z.c)
 *     ??$emplace_back@PEBVETWForwarder@Diagnostics@Microsoft@@@?$vector@PEBVETWForwarder@Diagnostics@Microsoft@@V?$allocator@PEBVETWForwarder@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAPEBVETWForwarder@Diagnostics@Microsoft@@$$QEAPEBV234@@Z @ 0x1800E0D5C (--$emplace_back@PEBVETWForwarder@Diagnostics@Microsoft@@@-$vector@PEBVETWForwarder@Diagnostics@M.c)
 *     ?_Reallocate_exactly@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1800F06F8 (-_Reallocate_exactly@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     ??$emplace_back@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x18010EE30 (--$emplace_back@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 *     ??$emplace_back@AEAKAEAK@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAAAEAU?$pair@KK@1@AEAK0@Z @ 0x1801A9B40 (--$emplace_back@AEAKAEAK@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@QEAAAEAU.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  __int64 result; // rax

  v6 = *(char **)a1;
  if ( v6 )
    std::_Deallocate(v6, (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v6) >> 3, 8uLL);
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8 * a3;
  result = a2 + 8 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
