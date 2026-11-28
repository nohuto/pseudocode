/*
 * XREFs of ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z @ 0x1801F27C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z @ 0x1801F3520 (-HasOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAH@Z.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1801F42BC (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall DragViewTracker::CreateOperation(DragViewTracker *this, const _GUID *operationId)
{
  HRESULT HasOperation; // edi
  __int64 result; // rax
  const char *v6; // r9
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+20h] [rbp-58h] BYREF
  __int64 v8; // [rsp+28h] [rbp-50h]
  DragViewTracker::DragDropOperationInfo info; // [rsp+30h] [rbp-48h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  v8 = -2LL;
  HasOperation = DragViewTracker::HasOperation(this, operationId, (int *)&lock);
  result = 0LL;
  if ( HasOperation >= 0 )
  {
    if ( !LODWORD(lock.sync_) )
    {
      memset(&info, 0, 52);
      info.operationId = *operationId;
      try
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, &this->_trackerLock.SRWLock_);
        std::vector<DragViewTracker::DragDropOperationInfo>::push_back(&this->_operations, &info);
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
      }
      catch ( ... )
      {
        LODWORD(lock.sync_) = wil::details::in1diag3::Return_CaughtException(
                                retaddr,
                                0xAAu,
                                "shell\\twinui\\dragdrop\\lib\\dragview.cpp",
                                v6);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&info.spView);
        return LODWORD(lock.sync_);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&info.spView);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0x9Bu, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", HasOperation);
    return (unsigned int)HasOperation;
  }
  return result;
}
