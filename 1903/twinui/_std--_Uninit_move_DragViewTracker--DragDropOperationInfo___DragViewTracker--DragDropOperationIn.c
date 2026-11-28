/*
 * XREFs of _std::_Uninit_move_DragViewTracker::DragDropOperationInfo___DragViewTracker::DragDropOperationInfo___std::allocator_DragViewTracker::DragDropOperationInfo__DragViewTracker::DragDropOperationInfo__::_1_::catch$2 @ 0x1801F19E4
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _CxxThrowException_0 @ 0x1800B026F (_CxxThrowException_0.c)
 */

void __fastcall __noreturn std::_Uninit_move_DragViewTracker::DragDropOperationInfo___DragViewTracker::DragDropOperationInfo___std::allocator_DragViewTracker::DragDropOperationInfo__DragViewTracker::DragDropOperationInfo__::_1_::catch_2(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *i; // rbx

  for ( i = *(Microsoft::WRL::ComPtr<ICallingProcessInfo> **)(a2 + 88);
        i != *(Microsoft::WRL::ComPtr<ICallingProcessInfo> **)(a2 + 80);
        i += 7 )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(i + 2);
  }
  throw;
}
