/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_394850551887c5fcda95404b0e75d558___ @ 0x1801F00E0
 * Callers:
 *     _lambda_1834cf786898de0e3d0f5f78a4e390ac_::operator() @ 0x1801F0ACC (_lambda_1834cf786898de0e3d0f5f78a4e390ac_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_394850551887c5fcda95404b0e75d558___(
        RTL_SRWLOCK *a1,
        __int64 a2)
{
  __int64 Ptr; // rbx
  unsigned int v5; // edi
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+60h] [rbp+18h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v8, a1 + 11);
  Ptr = (__int64)a1[7].Ptr;
  v7 = Ptr;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v7);
  v5 = -2147023728;
  if ( Ptr )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)Ptr + 72LL))(
           Ptr,
           *(_QWORD *)a2,
           **(_QWORD **)(a2 + 8),
           **(unsigned __int8 **)(a2 + 16));
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
  return v5;
}
