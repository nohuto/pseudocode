/*
 * XREFs of ?UpdateOperationStates@DragViewTracker@@UEAAJU_GUID@@W4DRAG_VIEW_OPERATION_STATES@@1@Z @ 0x1802318E0
 * Callers:
 *     <none>
 * Callees:
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@std@@U_GUID@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@0@V10@0AEBU_GUID@@@Z @ 0x180230578 (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UDragDropOperationInfo@DragViewTrack.c)
 *     ?erase@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@2@@Z @ 0x180232074 (-erase@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@Drag.c)
 */

__int64 __fastcall DragViewTracker::UpdateOperationStates(
        DragViewTracker *this,
        _GUID *operationId,
        DRAG_VIEW_OPERATION_STATES mask,
        DRAG_VIEW_OPERATION_STATES value)
{
  DragViewTracker::DragDropOperationInfo *Ptr; // rcx
  DragViewTracker::DragDropOperationInfo *v9; // r8
  unsigned int v10; // ebx
  DRAG_VIEW_OPERATION_STATES v11; // eax
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > finder; // [rsp+20h] [rbp-18h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+28h] [rbp-10h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_trackerLock.SRWLock_);
  std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo>>>,_GUID>(
    &finder,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > >)this->_operations._Myfirst,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > >)this->_operations._Mylast,
    operationId);
  Ptr = finder._Ptr;
  if ( finder._Ptr == v9 )
  {
    v10 = -2147023728;
    wil::details::in1diag3::Return_Hr(retaddr, 0x60u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", -2147023728);
  }
  else
  {
    v11 = value & mask | finder._Ptr->states & ~mask;
    finder._Ptr->states = v11;
    if ( (v11 & 3) == 3 )
      std::vector<DragViewTracker::DragDropOperationInfo>::erase(
        &this->_operations,
        &finder,
        (std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > >)Ptr);
    v10 = 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v10;
}
