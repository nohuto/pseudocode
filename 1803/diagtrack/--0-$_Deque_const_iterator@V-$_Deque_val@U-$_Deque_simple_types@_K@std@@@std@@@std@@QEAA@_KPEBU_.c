/*
 * XREFs of ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@_KPEBU_Container_base12@1@@Z @ 0x1800240D4
 * Callers:
 *     ?end@?$deque@_KV?$allocator@_K@std@@@std@@QEBA?AV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@2@XZ @ 0x1800284D0 (-end@-$deque@_KV-$allocator@_K@std@@@std@@QEBA-AV-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque.c)
 * Callees:
 *     ??0_Iterator_base12@std@@QEAA@XZ @ 0x1800065F0 (--0_Iterator_base12@std@@QEAA@XZ.c)
 *     ?_Setcont@?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAAXPEBV?$_Deque_val@U?$_Deque_simple_types@_K@std@@@2@@Z @ 0x1800275C0 (-_Setcont@-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEAAX.c)
 */

// Hidden C++ exception states: #wind=1
std::_Iterator_base12 *__fastcall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>(
        std::_Iterator_base12 *a1,
        __int64 a2,
        __int64 a3)
{
  std::_Iterator_base12::_Iterator_base12(a1);
  *((_QWORD *)a1 + 2) = a2;
  std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::_Setcont(a1, a3);
  return a1;
}
