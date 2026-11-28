/*
 * XREFs of ??1DragDropOperationInfo@DragViewTracker@@QEAA@XZ @ 0x1801D2D0C
 * Callers:
 *     _DragViewTracker::BeginOperation_::_1_::dtor$0 @ 0x1801D36CB (_DragViewTracker--BeginOperation_--_1_--dtor$0.c)
 *     _DragViewTracker::CreateOperation_::_1_::dtor$0 @ 0x1801D3840 (_DragViewTracker--CreateOperation_--_1_--dtor$0.c)
 *     _CImmersiveHotkeyNotification::_InvokeActionSpaceFlow_::_1_::dtor$1 @ 0x180239239 (_CImmersiveHotkeyNotification--_InvokeActionSpaceFlow_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall DragViewTracker::DragDropOperationInfo::~DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 2);
}
