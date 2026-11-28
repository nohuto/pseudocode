/*
 * XREFs of ??0?$deque@_KV?$allocator@_K@std@@@std@@QEAA@XZ @ 0x18006AFA0
 * Callers:
 *     ??0?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAA@XZ @ 0x1800324F0 (--0-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAA@XZ.c)
 * Callees:
 *     ?_Alloc_proxy@?$_Deque_alloc@U?$_Deque_base_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAXXZ @ 0x18006E118 (-_Alloc_proxy@-$_Deque_alloc@U-$_Deque_base_types@V-$shared_ptr@VITriggerInst@Diagnostics@Micros.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::deque<unsigned __int64>::deque<unsigned __int64>(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[4] = 0LL;
  std::_Deque_alloc<std::_Deque_base_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Alloc_proxy(a1);
  return a1;
}
