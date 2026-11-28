/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_394850551887c5fcda95404b0e75d558___ @ 0x1801F1590
 * Callers:
 *     _lambda_1834cf786898de0e3d0f5f78a4e390ac_::operator() @ 0x1801F1FA0 (_lambda_1834cf786898de0e3d0f5f78a4e390ac_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_394850551887c5fcda95404b0e75d558___(
        const DragViewEventSource::_RequestDataForOperation::__l40::<lambda_c626059207f16d0fc672afa18deea4fb>::()::__l2::<lambda_1834cf786898de0e3d0f5f78a4e390ac>::()::__l2::<lambda_394850551887c5fcda95404b0e75d558> *func,
        __int64 a2)
{
  HWND__ **applicationWindow; // rbx
  unsigned int v5; // edi
  Microsoft::WRL::ComPtr<IDragViewEventHandler> spHandler; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&func[3].canceled);
  applicationWindow = func[2].applicationWindow;
  spHandler.ptr_ = (IDragViewEventHandler *)applicationWindow;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spHandler);
  v5 = -2147023728;
  if ( applicationWindow )
  {
    v5 = (*((__int64 (__fastcall **)(HWND__ **, _QWORD, _QWORD, _QWORD))*applicationWindow + 9))(
           applicationWindow,
           *(_QWORD *)a2,
           **(_QWORD **)(a2 + 8),
           **(unsigned __int8 **)(a2 + 16));
    spHandler.ptr_ = 0LL;
    (*((void (__fastcall **)(HWND__ **))*applicationWindow + 2))(applicationWindow);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v5;
}
