/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_5ea6ea50ec9eceb6041927a232c2f04d___ @ 0x1802301C0
 * Callers:
 *     _lambda_041a1bdbe46a0ef23273ad3ede27891e_::operator() @ 0x1802306E4 (_lambda_041a1bdbe46a0ef23273ad3ede27891e_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_5ea6ea50ec9eceb6041927a232c2f04d___(
        const DragViewEventSource::_RequestWindowForOperation::__l13::<lambda_d66d55d7e1fd8892fd7350920b9582c2>::()::__l2::<lambda_041a1bdbe46a0ef23273ad3ede27891e>::()::__l2::<lambda_5ea6ea50ec9eceb6041927a232c2f04d> *func,
        __int128 **a2)
{
  IDragViewEventHandler *operationId; // rbx
  unsigned int v5; // edi
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IDragViewEventHandler> spHandler; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&func[7]);
  operationId = (IDragViewEventHandler *)func[4].operationId;
  spHandler.ptr_ = operationId;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spHandler);
  v5 = -2147023728;
  if ( operationId )
  {
    v7 = **a2;
    v5 = ((__int64 (__fastcall *)(IDragViewEventHandler *, __int128 *, _QWORD))operationId->WindowProvided)(
           operationId,
           &v7,
           *(_QWORD *)a2[1]);
    spHandler.ptr_ = 0LL;
    operationId->Release(operationId);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v5;
}
