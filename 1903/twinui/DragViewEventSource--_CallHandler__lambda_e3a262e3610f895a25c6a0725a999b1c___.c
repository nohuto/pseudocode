/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___ @ 0x1801F18A8
 * Callers:
 *     ?DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z @ 0x1801F2910 (-DragEnter@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@PEAPEAUIDragUIOverridePriv@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_e3a262e3610f895a25c6a0725a999b1c___(
        const DragViewEventSource::DragEnter::__l78::<lambda_e3a262e3610f895a25c6a0725a999b1c> *func,
        __int64 a2)
{
  _GUID *tabId; // rbx
  unsigned int v5; // edi
  Microsoft::WRL::ComPtr<IDragViewEventHandler> spHandler; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&func[3].point);
  tabId = func[2].tabId;
  spHandler.ptr_ = (IDragViewEventHandler *)tabId;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spHandler);
  v5 = -2147023728;
  if ( tabId )
  {
    v5 = (*(__int64 (__fastcall **)(_GUID *, _QWORD, _QWORD, _QWORD))(*(_QWORD *)&tabId->Data1 + 32LL))(
           tabId,
           *(_QWORD *)a2,
           *(_QWORD *)(a2 + 8),
           **(_QWORD **)(a2 + 16));
    spHandler.ptr_ = 0LL;
    (*(void (__fastcall **)(_GUID *))(*(_QWORD *)&tabId->Data1 + 16LL))(tabId);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v5;
}
