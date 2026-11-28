/*
 * XREFs of DragViewEventSource::_CallHandler__lambda_0df3c036f9d485ea43e0116e23c80fd6___ @ 0x1801D8EDC
 * Callers:
 *     _lambda_4b2ed999e20f747bc5e63bdcdbbbe2c5_::operator() @ 0x1801D99A4 (_lambda_4b2ed999e20f747bc5e63bdcdbbbe2c5_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DragViewEventSource::_CallHandler__lambda_0df3c036f9d485ea43e0116e23c80fd6___(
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
