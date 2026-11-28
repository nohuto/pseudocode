/*
 * XREFs of ?_Setcont@?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAAXPEBV?$_Deque_val@U?$_Deque_simple_types@_K@std@@@2@@Z @ 0x1800275C0
 * Callers:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@_KPEBU_Container_base12@1@@Z @ 0x1800240D4 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@_KPEBU_.c)
 * Callees:
 *     ?_Adopt@_Iterator_base12@std@@QEAAXPEBU_Container_base12@2@@Z @ 0x1800AA4C0 (-_Adopt@_Iterator_base12@std@@QEAAXPEBU_Container_base12@2@@Z.c)
 */

void __fastcall std::_Deque_const_iterator<std::_Deque_val<std::_Deque_simple_types<unsigned __int64>>>::_Setcont(
        std::_Iterator_base12 *a1,
        const struct std::_Container_base12 *a2)
{
  std::_Iterator_base12::_Adopt(a1, a2);
}
