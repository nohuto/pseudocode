/*
 * XREFs of _std::vector_PendingQueuedEvent_std::allocator_PendingQueuedEvent___::_Reallocate_::_1_::catch$1 @ 0x18009DA8D
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_PendingQueuedEvent_std::allocator_PendingQueuedEvent___::_Reallocate_::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 104));
  throw;
}
