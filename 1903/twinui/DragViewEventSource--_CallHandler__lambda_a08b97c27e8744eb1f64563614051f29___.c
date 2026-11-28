/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29___ @ 0x1801F1718
 * Callers:
 *     ?DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x1801F2DB0 (-DragLeave@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_a08b97c27e8744eb1f64563614051f29___(
        const DragViewEventSource::DragLeave::__l21::<lambda_a08b97c27e8744eb1f64563614051f29> *func,
        __int64 a2)
{
  tagPOINT *point; // rbx
  unsigned int v5; // edi
  Microsoft::WRL::ComPtr<IDragViewEventHandler> spHandler; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&func[5].point);
  point = func[3].point;
  spHandler.ptr_ = (IDragViewEventHandler *)point;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spHandler);
  v5 = -2147023728;
  if ( point )
  {
    v5 = (*(__int64 (__fastcall **)(tagPOINT *, _QWORD, _QWORD))(*(_QWORD *)point + 48LL))(
           point,
           *(_QWORD *)a2,
           **(_QWORD **)(a2 + 8));
    spHandler.ptr_ = 0LL;
    (*(void (__fastcall **)(tagPOINT *))(*(_QWORD *)point + 16LL))(point);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v5;
}
