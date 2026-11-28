/*
 * XREFs of ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@V10@00@Z @ 0x18023B1C4
 * Callers:
 *     ?_Insert_n@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXV?$_Deque_const_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@2@_KAEBV?$shared_ptr@$$CBVIUIElementSnapshot@@@2@@Z @ 0x18023BFA4 (-_Insert_n@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBV.c)
 * Callees:
 *     ??$_Move_backward@V?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@std@@V12@@std@@YA?AV?$_Deque_iterator@V?$_Deque_val@U?$_Deque_simple_types@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18023B290 (--$_Move_backward@V-$_Deque_iterator@V-$_Deque_val@U-$_Deque_simple_types@V-$shared_ea_18023B290.c)
 *     ??4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z @ 0x18023B578 (--4_Iterator_base12@std@@QEAAAEAU01@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *__fastcall std::_Move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>>(
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *result,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *_First,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *_Last,
        std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > *_Dest)
{
  std::_Nonscalar_ptr_iterator_tag v9; // [rsp+20h] [rbp-60h]
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > v10; // [rsp+38h] [rbp-48h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > v11; // [rsp+50h] [rbp-30h] BYREF
  std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const > > > > v12; // [rsp+68h] [rbp-18h] BYREF

  v10.std::_Iterator_base12 = 0LL;
  std::_Iterator_base12::operator=(&v10, _Dest);
  v10._Myoff = _Dest->_Myoff;
  v11.std::_Iterator_base12 = 0LL;
  std::_Iterator_base12::operator=(&v11, _Last);
  v11._Myoff = _Last->_Myoff;
  v12.std::_Iterator_base12 = 0LL;
  std::_Iterator_base12::operator=(&v12, _First);
  v12._Myoff = _First->_Myoff;
  std::_Move_backward<std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>,std::_Deque_iterator<std::_Deque_val<std::_Deque_simple_types<std::shared_ptr<IUIElementSnapshot const>>>>>(
    result,
    &v12,
    &v11,
    &v10,
    v9);
  return result;
}
