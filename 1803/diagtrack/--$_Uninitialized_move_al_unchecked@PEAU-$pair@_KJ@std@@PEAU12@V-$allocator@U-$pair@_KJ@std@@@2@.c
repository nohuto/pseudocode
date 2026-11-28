/*
 * XREFs of ??$_Uninitialized_move_al_unchecked@PEAU?$pair@_KJ@std@@PEAU12@V?$allocator@U?$pair@_KJ@std@@@2@@std@@YAPEAU?$pair@_KJ@0@PEAU10@00AEAV?$allocator@U?$pair@_KJ@std@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1800B2E74
 * Callers:
 *     ??$emplace_back@AEAPEBXAEAK@?$vector@U?$pair@PEBXK@std@@V?$allocator@U?$pair@PEBXK@std@@@2@@std@@QEAAAEAU?$pair@PEBXK@1@AEAPEBXAEAK@Z @ 0x1800AD464 (--$emplace_back@AEAPEBXAEAK@-$vector@U-$pair@PEBXK@std@@V-$allocator@U-$pair@PEBXK@std@@@2@@std@.c)
 *     ??$emplace_back@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@1@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x1801186F4 (--$emplace_back@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@-$vector@U-$pair@_NPEAVTrigge.c)
 *     ??$emplace_back@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@QEAAAEAU?$pair@_KJ@1@AEA_KAEAJ@Z @ 0x18014BBF8 (--$emplace_back@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std@@QEAAA.c)
 *     ??0?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18015D5C4 (--0-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$emplace_back@AEBVJsonIterator@@@?$vector@VJsonIterator@@V?$allocator@VJsonIterator@@@std@@@std@@QEAAAEAVJsonIterator@@AEBV2@@Z @ 0x18015EEDC (--$emplace_back@AEBVJsonIterator@@@-$vector@VJsonIterator@@V-$allocator@VJsonIterator@@@std@@@st.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move_al_unchecked<std::pair<unsigned __int64,long> *,std::pair<unsigned __int64,long> *,std::allocator<std::pair<unsigned __int64,long>>>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  try
  {
    while ( a1 != a2 )
      *a3++ = *a1++;
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
