/*
 * XREFs of _std::vector_CTrackedWindow_____ptr64_std::allocator_CTrackedWindow_____ptr64___::_Reallocate_::_1_::catch$0 @ 0x1800C3FC9
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x18009EA1B (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_CTrackedWindow_____ptr64_std::allocator_CTrackedWindow_____ptr64___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 72));
  throw;
}
