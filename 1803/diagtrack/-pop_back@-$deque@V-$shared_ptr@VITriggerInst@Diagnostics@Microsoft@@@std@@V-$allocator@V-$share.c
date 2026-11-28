/*
 * XREFs of ?pop_back@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXXZ @ 0x18012CFAC
 * Callers:
 *     ??1?$stack@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@2@@std@@QEAA@XZ @ 0x180071608 (--1-$stack@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$deque@V-$shared_ptr@VIFilt.c)
 *     ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071EBC (--1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Parse@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z @ 0x18012BA60 (-Parse@ScriptFilter@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@PEAVParsingErrorInfo@23@@Z.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXXZ @ 0x18012CF38 (-_Tidy@-$deque@V-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 *     ??_GAggregationTableEntry@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18017493C (--_GAggregationTableEntry@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?erase@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1801772E0 (-erase@-$deque@V-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_p.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::pop_back(_QWORD *a1)
{
  __int64 v2; // r8
  std::_Ref_count_base *v3; // rcx
  __int64 result; // rax

  v2 = a1[4];
  v3 = *(std::_Ref_count_base **)(*(_QWORD *)(a1[1] + 8 * ((a1[2] - 1LL) & (v2 + a1[3] - 1LL))) + 8LL);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
    v2 = a1[4];
  }
  result = v2 - 1;
  a1[4] = v2 - 1;
  if ( v2 == 1 )
    a1[3] &= result;
  return result;
}
