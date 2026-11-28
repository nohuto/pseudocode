/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___ @ 0x1801F17D4
 * Callers:
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801F3044 (-DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180034C40 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180070340 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_b7c586b72216cef9cd0c7042bee5ac8a___(
        const DragViewEventSource::DropWorker::__l2::<lambda_b7c586b72216cef9cd0c7042bee5ac8a> *func,
        __int64 a2)
{
  _GUID *operationId; // rbx
  unsigned int v5; // esi
  const _GUID *v6; // rdx
  IDragViewEventHandler v7; // rax
  unsigned int v8; // eax
  Microsoft::WRL::ComPtr<IDragViewEventHandler> spHandler; // [rsp+40h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&func[3].point);
  operationId = func[2].operationId;
  spHandler.ptr_ = (IDragViewEventHandler *)operationId;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&spHandler);
  v5 = -2147023728;
  if ( operationId )
  {
    v6 = *(const _GUID **)(a2 + 8);
    v7.__vftable = *(IDragViewEventHandler_vtbl **)&operationId->Data1;
    if ( **(_BYTE **)a2 )
      v8 = v7.DragCancel((IDragViewEventHandler *)operationId, v6);
    else
      v8 = ((__int64 (__fastcall *)(_GUID *, const _GUID *, _QWORD))v7.DragComplete)(
             operationId,
             v6,
             **(_QWORD **)(a2 + 16));
    v5 = v8;
  }
  if ( operationId )
  {
    spHandler.ptr_ = 0LL;
    (*(void (__fastcall **)(_GUID *))(*(_QWORD *)&operationId->Data1 + 16LL))(operationId);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v5;
}
