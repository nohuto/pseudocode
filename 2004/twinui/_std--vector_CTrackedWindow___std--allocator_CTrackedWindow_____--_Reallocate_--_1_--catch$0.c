/*
 * XREFs of _std::vector_CTrackedWindow___std::allocator_CTrackedWindow_____::_Reallocate_::_1_::catch$0 @ 0x1800DBCF9
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B8543 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_CTrackedWindow___std::allocator_CTrackedWindow_____::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 72));
  throw;
}
