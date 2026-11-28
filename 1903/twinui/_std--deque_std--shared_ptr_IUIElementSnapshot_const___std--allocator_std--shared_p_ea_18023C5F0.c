/*
 * XREFs of _std::deque_std::shared_ptr_IUIElementSnapshot_const___std::allocator_std::shared_ptr_IUIElementSnapshot_const______::_Insert_n_::_1_::catch$75 @ 0x18023C5F0
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 *     ?pop_back@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@QEAAXXZ @ 0x18023C700 (-pop_back@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVI.c)
 */

void __fastcall __noreturn std::deque_std::shared_ptr_IUIElementSnapshot_const___std::allocator_std::shared_ptr_IUIElementSnapshot_const______::_Insert_n_::_1_::catch_75(
        __int64 a1,
        __int64 a2)
{
  std::deque<std::shared_ptr<IUIElementSnapshot const >> *v2; // rbx
  unsigned __int64 v3; // rdi

  v2 = *(std::deque<std::shared_ptr<IUIElementSnapshot const >> **)(a2 + 272);
  v3 = *(_QWORD *)(a2 + 288);
  while ( v3 < v2->_Mysize )
    std::deque<std::shared_ptr<IUIElementSnapshot const>>::pop_back(v2);
  throw;
}
