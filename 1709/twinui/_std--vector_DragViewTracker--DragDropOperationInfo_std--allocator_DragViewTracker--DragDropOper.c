/*
 * XREFs of _std::vector_DragViewTracker::DragDropOperationInfo_std::allocator_DragViewTracker::DragDropOperationInfo___::_Reallocate_::_1_::catch$0 @ 0x180231D4F
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800F0202 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_DragViewTracker::DragDropOperationInfo_std::allocator_DragViewTracker::DragDropOperationInfo___::_Reallocate_::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 104));
  throw;
}
