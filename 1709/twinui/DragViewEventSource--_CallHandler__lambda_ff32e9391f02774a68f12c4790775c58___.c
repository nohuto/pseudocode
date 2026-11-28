/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_ff32e9391f02774a68f12c4790775c58___ @ 0x180230414
 * Callers:
 *     ?DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1802310D0 (-DragOver@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_ff32e9391f02774a68f12c4790775c58___(
        const DragViewEventSource::DragOver::__l21::<lambda_ff32e9391f02774a68f12c4790775c58> *func,
        __int128 **a2)
{
  _GUID *operationId; // rbx
  unsigned int v5; // edi
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IDragViewEventHandler> spHandler; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&func[7]);
  operationId = func[4].operationId;
  spHandler.ptr_ = (IDragViewEventHandler *)operationId;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spHandler);
  v5 = -2147023728;
  if ( operationId )
  {
    v7 = **a2;
    v5 = (*(__int64 (__fastcall **)(_GUID *, __int128 *, _QWORD))(*(_QWORD *)&operationId->Data1 + 32LL))(
           operationId,
           &v7,
           *(_QWORD *)a2[1]);
    spHandler.ptr_ = 0LL;
    (*(void (__fastcall **)(_GUID *))(*(_QWORD *)&operationId->Data1 + 16LL))(operationId);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v5;
}
