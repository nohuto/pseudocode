/*
 * XREFs of ?allocate@?$allocator@U?$pair@KK@std@@@std@@QEAAPEAU?$pair@KK@2@_K@Z @ 0x18003F790
 * Callers:
 *     ??$_Emplace_reallocate@_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_K$$QEA_K@Z @ 0x18003F684 (--$_Emplace_reallocate@_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_K$$QEA_K@Z.c)
 *     ??$_Emplace_reallocate@AEB_K@?$vector@_KV?$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z @ 0x18003F9D4 (--$_Emplace_reallocate@AEB_K@-$vector@_KV-$allocator@_K@std@@@std@@QEAAPEA_KQEA_KAEB_K@Z.c)
 *     ??$_Emplace_reallocate@AEBQEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQEAX@Z @ 0x1800F8FB8 (--$_Emplace_reallocate@AEBQEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAAPEAPEAXQEAPEAXAEBQE.c)
 *     ??$_Emplace_reallocate@AEAKAEAK@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAAPEAU?$pair@KK@1@QEAU21@AEAK1@Z @ 0x180135114 (--$_Emplace_reallocate@AEAKAEAK@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@Q.c)
 *     ??0?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAA@AEBV01@@Z @ 0x18013520C (--0-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reallocate_exactly@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x180141E80 (-_Reallocate_exactly@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     ?_Buy_raw@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x180148AC4 (-_Buy_raw@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x1801BC560 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@st.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::allocator<std::pair<unsigned long,unsigned long>>::allocate(__int64 a1, unsigned __int64 a2)
{
  size_t v2; // rcx

  v2 = 8 * a2;
  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    v2 = -1LL;
  return std::_Allocate<16,std::_Default_allocate_traits,0>(v2);
}
