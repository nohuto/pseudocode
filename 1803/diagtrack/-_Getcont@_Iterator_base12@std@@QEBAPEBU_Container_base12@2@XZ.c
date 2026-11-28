/*
 * XREFs of ?_Getcont@_Iterator_base12@std@@QEBAPEBU_Container_base12@2@XZ @ 0x1800AA558
 * Callers:
 *     ??D?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ @ 0x180024708 (--D-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEBAAEB_KXZ.c)
 * Callees:
 *     <none>
 */

const struct std::_Container_base12 *__fastcall std::_Iterator_base12::_Getcont(std::_Iterator_base12 *this)
{
  const struct std::_Container_base12 *result; // rax

  result = 0LL;
  if ( *(_QWORD *)this )
    return **(const struct std::_Container_base12 ***)this;
  return result;
}
