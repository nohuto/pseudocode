/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_109ccee232debe82242eaba21f58707f___ @ 0x1802300E4
 * Callers:
 *     ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z @ 0x180231230 (-Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_109ccee232debe82242eaba21f58707f___(
        const DragViewEventSource::Drop::__l21::<lambda_109ccee232debe82242eaba21f58707f> *func,
        __int64 a2)
{
  tagPOINT *point; // rbx
  unsigned int v5; // esi
  bool v6; // zf
  IDragViewEventHandler v7; // rax
  unsigned int v8; // eax
  __int128 v10; // [rsp+30h] [rbp-18h] BYREF
  Microsoft::WRL::ComPtr<IDragViewEventHandler> spHandler; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive lock; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&lock, (_RTL_SRWLOCK *)&func[4].point);
  point = func[2].point;
  spHandler.ptr_ = (IDragViewEventHandler *)point;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spHandler);
  v5 = -2147023728;
  if ( point )
  {
    v6 = **(_BYTE **)a2 == 0;
    v10 = *(_OWORD *)*(_QWORD *)(a2 + 8);
    v7.__vftable = (IDragViewEventHandler_vtbl *)*point;
    if ( v6 )
      v8 = ((__int64 (__fastcall *)(tagPOINT *, __int128 *, _QWORD))v7.DragComplete)(
             point,
             &v10,
             **(_QWORD **)(a2 + 16));
    else
      v8 = ((__int64 (__fastcall *)(tagPOINT *, __int128 *))v7.DragCancel)(point, &v10);
    v5 = v8;
  }
  if ( point )
  {
    spHandler.ptr_ = 0LL;
    (*(void (__fastcall **)(tagPOINT *))(*(_QWORD *)point + 16LL))(point);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&lock);
  return v5;
}
