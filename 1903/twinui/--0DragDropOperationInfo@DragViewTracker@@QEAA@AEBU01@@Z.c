/*
 * XREFs of ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x1801F1D04
 * Callers:
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1801F42BC (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this,
        const DragViewTracker::DragDropOperationInfo *__that)
{
  Microsoft::WRL::ComPtr<IImmersiveApplication> *p_spView; // rcx

  this->operationId = __that->operationId;
  p_spView = &this->spView;
  p_spView->ptr_ = (IImmersiveApplication *)__that->spView;
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(p_spView);
  this->states = __that->states;
  this->shellTabId = __that->shellTabId;
  this->dropPoint = __that->dropPoint;
}
