/*
 * XREFs of ??0_Iterator_base12@std@@QEAA@AEBU01@@Z @ 0x1800A8330
 * Callers:
 *     ??0?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@AEBV01@@Z @ 0x180024098 (--0-$_Deque_const_iterator@V-$_Deque_val@U-$_Deque_simple_types@_K@std@@@std@@@std@@QEAA@AEBV01@.c)
 * Callees:
 *     <none>
 */

std::_Iterator_base12 *__fastcall std::_Iterator_base12::_Iterator_base12(
        std::_Iterator_base12 *this,
        const struct std::_Iterator_base12 *a2)
{
  _QWORD *v2; // rax

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  if ( *(_QWORD *)a2 )
  {
    v2 = **(_QWORD ***)a2;
    if ( v2 )
      *(_QWORD *)this = *v2;
  }
  return this;
}
