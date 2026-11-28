/*
 * XREFs of _std::vector_DragViewTracker::DragDropOperationInfo_std::allocator_DragViewTracker::DragDropOperationInfo___::_Reallocate_::_1_::catch$1 @ 0x1801F3CA7
 * Callers:
 *     <none>
 * Callees:
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::vector_DragViewTracker::DragDropOperationInfo_std::allocator_DragViewTracker::DragDropOperationInfo___::_Reallocate_::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 104));
  throw;
}
