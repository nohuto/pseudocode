/*
 * XREFs of ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x1801F0854
 * Callers:
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1801F2DAC (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x1800827F8 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 */

DragViewTracker::DragDropOperationInfo *__fastcall DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this,
        const struct DragViewTracker::DragDropOperationInfo *a2)
{
  __int64 *v4; // rcx

  *(_OWORD *)this = *(_OWORD *)a2;
  v4 = (__int64 *)((char *)this + 16);
  *v4 = *((_QWORD *)a2 + 2);
  Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(v4);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *(_OWORD *)((char *)this + 28) = *(_OWORD *)((char *)a2 + 28);
  *(_QWORD *)((char *)this + 44) = *(_QWORD *)((char *)a2 + 44);
  return this;
}
