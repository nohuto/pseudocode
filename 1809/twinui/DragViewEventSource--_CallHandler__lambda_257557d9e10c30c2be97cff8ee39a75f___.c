/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_257557d9e10c30c2be97cff8ee39a75f___ @ 0x1801D9064
 * Callers:
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z @ 0x1801DA964 (-DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_257557d9e10c30c2be97cff8ee39a75f___(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  __int64 Ptr; // rbx
  unsigned int v5; // esi
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned int v8; // eax
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v11, a1 + 11);
  Ptr = (__int64)a1[7].Ptr;
  v10 = Ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v10);
  v5 = -2147023728;
  if ( Ptr )
  {
    v6 = *(_QWORD *)Ptr;
    v7 = *(_QWORD *)(a2 + 8);
    if ( **(_BYTE **)a2 )
      v8 = (*(__int64 (__fastcall **)(__int64, __int64))(v6 + 64))(Ptr, v7);
    else
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v6 + 56))(Ptr, v7, **(_QWORD **)(a2 + 16));
    v5 = v8;
  }
  if ( Ptr )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
  return v5;
}
