/*
 * XREFs of _std::_Uninit_move_DragViewTracker::DragDropOperationInfo___DragViewTracker::DragDropOperationInfo___std::allocator_DragViewTracker::DragDropOperationInfo__DragViewTracker::DragDropOperationInfo__::_1_::catch$2 @ 0x1801F0534
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _CxxThrowException_0 @ 0x1800B210F (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_DragViewTracker::DragDropOperationInfo___DragViewTracker::DragDropOperationInfo___std::allocator_DragViewTracker::DragDropOperationInfo__DragViewTracker::DragDropOperationInfo__::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 56LL )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(i + 16));
  throw;
}
