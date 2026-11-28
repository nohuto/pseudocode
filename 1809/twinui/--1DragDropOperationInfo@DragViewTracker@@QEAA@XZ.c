/*
 * XREFs of ??1DragDropOperationInfo@DragViewTracker@@QEAA@XZ @ 0x1801D9750
 * Callers:
 *     _CImmersiveMonitor::_ConnectObjectNoLock_::_1_::dtor$0 @ 0x1800C25E4 (_CImmersiveMonitor--_ConnectObjectNoLock_--_1_--dtor$0.c)
 *     _CImmersiveMonitor::SubscribeToServices_::_1_::dtor$1 @ 0x1800C5F22 (_CImmersiveMonitor--SubscribeToServices_--_1_--dtor$1.c)
 *     _DragViewTracker::BeginOperation_::_1_::dtor$0 @ 0x1801DA061 (_DragViewTracker--BeginOperation_--_1_--dtor$0.c)
 *     _DragViewTracker::CreateOperation_::_1_::dtor$0 @ 0x1801DA1D3 (_DragViewTracker--CreateOperation_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DragViewTracker::DragDropOperationInfo::~DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
}
