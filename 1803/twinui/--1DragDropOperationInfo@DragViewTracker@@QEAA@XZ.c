/*
 * XREFs of ??1DragDropOperationInfo@DragViewTracker@@QEAA@XZ @ 0x18017C818
 * Callers:
 *     _DragViewTracker::BeginTabOperation_::_1_::dtor$0 @ 0x18017D126 (_DragViewTracker--BeginTabOperation_--_1_--dtor$0.c)
 *     _DragViewTracker::BeginViewOperation_::_1_::dtor$0 @ 0x18017D27A (_DragViewTracker--BeginViewOperation_--_1_--dtor$0.c)
 *     _DragViewTracker::CreateOperation_::_1_::dtor$0 @ 0x18017D44A (_DragViewTracker--CreateOperation_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DragViewTracker::DragDropOperationInfo::~DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 2);
}
