/*
 * XREFs of _std::_Uninit_move_DragViewTracker::DragDropOperationInfo_____ptr64_DragViewTracker::DragDropOperationInfo_____ptr64_std::allocator_DragViewTracker::DragDropOperationInfo__DragViewTracker::DragDropOperationInfo__::_1_::catch$3 @ 0x18017C44C
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _CxxThrowException_0 @ 0x180059502 (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_DragViewTracker::DragDropOperationInfo_____ptr64_DragViewTracker::DragDropOperationInfo_____ptr64_std::allocator_DragViewTracker::DragDropOperationInfo__DragViewTracker::DragDropOperationInfo__::_1_::catch_3(
        __int64 a1,
        __int64 a2)
{
  __int64 i; // rbx

  for ( i = *(_QWORD *)(a2 + 88); i != *(_QWORD *)(a2 + 80); i += 48LL )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(i + 16));
  throw;
}
