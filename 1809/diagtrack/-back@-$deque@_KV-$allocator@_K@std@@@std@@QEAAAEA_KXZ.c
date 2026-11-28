/*
 * XREFs of ?back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KXZ @ 0x18006EE34
 * Callers:
 *     ?back@?$queue@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ @ 0x180035F38 (-back@-$queue@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@QEAAAEA_KXZ.c)
 *     ??$emplace_back@AEB_K@?$deque@_KV?$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z @ 0x18006ABA8 (--$emplace_back@AEB_K@-$deque@_KV-$allocator@_K@std@@@std@@QEAAAEA_KAEB_K@Z.c)
 * Callees:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18006AF6C (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ptr@VITriggerInst@Diag.c)
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x18006C228 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 */

__int64 __fastcall std::deque<unsigned __int64>::back(__int64 a1)
{
  __int64 *v1; // rax
  __int64 *v3[3]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v4[2]; // [rsp+38h] [rbp-20h] BYREF
  __int64 v5; // [rsp+48h] [rbp-10h]

  v1 = (__int64 *)(*(_QWORD *)(a1 + 24) + *(_QWORD *)(a1 + 32));
  v3[1] = 0LL;
  v3[2] = v1;
  v3[0] = *(__int64 **)a1;
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
    v4,
    (__int64)v3);
  --v5;
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
    v3,
    (__int64)v4);
  return std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::operator*(v3);
}
