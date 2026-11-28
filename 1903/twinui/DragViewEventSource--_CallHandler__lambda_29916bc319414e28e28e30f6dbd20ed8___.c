/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_29916bc319414e28e28e30f6dbd20ed8___ @ 0x1801F14D0
 * Callers:
 *     _lambda_d03644f63cf6d7f5061fddcca5d63a8b_::operator() @ 0x1801F2318 (_lambda_d03644f63cf6d7f5061fddcca5d63a8b_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_29916bc319414e28e28e30f6dbd20ed8___(
        const DragViewEventSource::_RequestDataForOperation::__l31::<lambda_c4528f1667b96a37aab721e069bff63c>::()::__l2::<lambda_d03644f63cf6d7f5061fddcca5d63a8b>::()::__l2::<lambda_29916bc319414e28e28e30f6dbd20ed8> *func,
        __int64 a2)
{
  HWND__ **hwndProvided; // rbx
  unsigned int v5; // edi
  Microsoft::WRL::ComPtr<IDragViewEventHandler> spHandler; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&func[5].hwndProvided);
  hwndProvided = func[3].hwndProvided;
  spHandler.ptr_ = (IDragViewEventHandler *)hwndProvided;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spHandler);
  v5 = -2147023728;
  if ( hwndProvided )
  {
    v5 = (*((__int64 (__fastcall **)(HWND__ **, _QWORD, _QWORD, _QWORD))*hwndProvided + 9))(
           hwndProvided,
           *(_QWORD *)a2,
           **(_QWORD **)(a2 + 8),
           0LL);
    spHandler.ptr_ = 0LL;
    (*((void (__fastcall **)(HWND__ **))*hwndProvided + 2))(hwndProvided);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v5;
}
