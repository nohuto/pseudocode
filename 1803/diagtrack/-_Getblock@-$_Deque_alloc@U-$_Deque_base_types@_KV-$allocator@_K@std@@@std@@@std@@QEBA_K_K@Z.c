/*
 * XREFs of ?_Getblock@?$_Deque_alloc@U?$_Deque_base_types@_KV?$allocator@_K@std@@@std@@@std@@QEBA_K_K@Z @ 0x180026970
 * Callers:
 *     ?pop_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAXXZ @ 0x18002A364 (-pop_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAXXZ.c)
 *     ?push_back@?$deque@_KV?$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z @ 0x18002A534 (-push_back@-$deque@_KV-$allocator@_K@std@@@std@@QEAAX$$QEA_K@Z.c)
 * Callees:
 *     ?_Getblock@?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@QEBA_K_K@Z @ 0x1800269A8 (-_Getblock@-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@QEBA_K_K@Z.c)
 */

__int64 __fastcall std::_Deque_alloc<std::_Deque_base_types<unsigned __int64>>::_Getblock(__int64 a1, __int64 a2)
{
  return std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>::_Getblock(a1, a2);
}
