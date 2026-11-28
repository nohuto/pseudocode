/*
 * XREFs of _std::vector_ViewSizePair_std::allocator_ViewSizePair___::_Reallocate_::_1_::catch$0 @ 0x18017E9D6
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_ViewSizePair_std::allocator_ViewSizePair___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 104));
  throw;
}
