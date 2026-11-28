/*
 * XREFs of _std::vector_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____std::allocator_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char_______::_Reallocate_::_1_::catch$0 @ 0x18024C33F
 * Callers:
 *     <none>
 * Callees:
 *     ?deallocate@?$_Wrap_alloc@V?$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QEAAXPEAW4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@_K@Z @ 0x1800153C0 (-deallocate@-$_Wrap_alloc@V-$allocator@W4PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION@@@std@@@std@@QE.c)
 *     _CxxThrowException_0 @ 0x18023714C (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char____std::allocator_std::shared_ptr_Concurrency::details::_Task_impl_unsigned_char_______::_Reallocate_::_1_::catch_0(
        _RTL_AVL_TABLE *a1,
        __int64 a2)
{
  std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(a1, *(PVOID *)(a2 + 88));
  throw;
}
