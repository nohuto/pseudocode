/*
 * XREFs of ?GetOperationData@DragViewTracker@@UEAAJAEBU_GUID@@PEAU2@PEAPEAUIImmersiveApplication@@@Z @ 0x1801F3270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034D60 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ @ 0x18003E678 (-InternalAddRef@-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070378 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@std@@U_GUID@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@@0@V10@0AEBU_GUID@@@Z @ 0x1801F1A1C (--$find@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UDragDropOperationInfo@DragViewTrack.c)
 */

__int64 __fastcall DragViewTracker::GetOperationData(
        DragViewTracker *this,
        const _GUID *operationId,
        _GUID *shellTabId,
        IImmersiveApplication **ppView)
{
  unsigned int v6; // esi
  DragViewTracker::DragDropOperationInfo *Ptr; // rbx
  DragViewTracker::DragDropOperationInfo *v10; // r8
  void *retaddr; // [rsp+38h] [rbp+0h]
  std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > > finder; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared lock; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  *shellTabId = GUID_NULL;
  *ppView = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&lock, &this->_trackerLock.SRWLock_);
  std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo>>>,_GUID>(
    &finder,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > >)this->_operations._Myfirst,
    (std::_Vector_iterator<std::_Vector_val<std::_Simple_types<DragViewTracker::DragDropOperationInfo> > >)this->_operations._Mylast,
    operationId);
  Ptr = finder._Ptr;
  if ( finder._Ptr == v10 )
  {
    v6 = -2147023728;
    wil::details::in1diag3::Return_Hr(retaddr, 0x8Fu, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", -2147023728);
  }
  else
  {
    Microsoft::WRL::ComPtr<IImmersiveApplication>::InternalAddRef(&finder._Ptr->spView);
    *ppView = Ptr->spView.ptr_;
    *shellTabId = Ptr->shellTabId;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&lock);
  return v6;
}
