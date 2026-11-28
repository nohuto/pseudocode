/*
 * XREFs of ?at@?$deque@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@2@_K@Z @ 0x1801D2438
 * Callers:
 *     ?ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUAggregationTableEntry@23@@Z @ 0x1801D1C34 (-ProcessNewAggregationKeyForTrigger@TriggerAggregator@Diagnostics@Microsoft@@AEAAXAEBV-$shared_p.c)
 * Callees:
 *     ??H?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBA?AV01@_J@Z @ 0x1801D0594 (--H-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diagnostic.c)
 */

__int64 __fastcall std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::at(
        _QWORD *a1,
        unsigned __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // r10
  _QWORD v5[3]; // [rsp+20h] [rbp-38h] BYREF

  if ( a1[4] <= a2 )
  {
    std::_Xout_of_range("invalid deque<T> subscript");
    __debugbreak();
  }
  v5[2] = a1[3];
  v5[0] = *a1;
  v5[1] = 0LL;
  v2 = std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::operator+((__int64)v5);
  if ( *(_QWORD *)v2 )
    v3 = **(_QWORD **)v2;
  return *(_QWORD *)(*(_QWORD *)(v3 + 8) + 8 * (*(_QWORD *)(v2 + 16) & (*(_QWORD *)(v3 + 16) - 1LL)));
}
