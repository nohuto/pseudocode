/*
 * XREFs of _std::deque_std::shared_ptr_IUIElementSnapshot_const___std::allocator_std::shared_ptr_IUIElementSnapshot_const______::_Construct_n_::_1_::catch$6 @ 0x18023A938
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B210F (_CxxThrowException_0.c)
 *     ?_Tidy@?$deque@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V?$allocator@V?$shared_ptr@$$CBVIUIElementSnapshot@@@std@@@2@@std@@IEAAXXZ @ 0x18023B2C0 (-_Tidy@-$deque@V-$shared_ptr@$$CBVIUIElementSnapshot@@@std@@V-$allocator@V-$shared_ptr@$$CBVIUIE.c)
 */

void __fastcall __noreturn std::deque_std::shared_ptr_IUIElementSnapshot_const___std::allocator_std::shared_ptr_IUIElementSnapshot_const______::_Construct_n_::_1_::catch_6(
        __int64 a1,
        __int64 a2)
{
  std::deque<std::shared_ptr<IUIElementSnapshot const>>::_Tidy(*(_QWORD *)(a2 + 112));
  throw;
}
