/*
 * XREFs of _lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator() @ 0x18018A870
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___::Run @ 0x180193090 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3f7034541e6c9fcf3a681b9265cea52d___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_3f7034541e6c9fcf3a681b9265cea52d_::operator()(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  PVOID Ptr; // rbx
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  RTL_SRWLOCK *v7; // [rsp+28h] [rbp-18h] BYREF
  RTL_SRWLOCK *v8[2]; // [rsp+30h] [rbp-10h] BYREF
  char v9; // [rsp+60h] [rbp+20h] BYREF
  int v10; // [rsp+68h] [rbp+28h] BYREF
  int v11; // [rsp+70h] [rbp+30h] BYREF
  __int64 v12; // [rsp+78h] [rbp+38h] BYREF

  v1 = *a1;
  v6 = 0LL;
  Ptr = v1[37].Ptr;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  if ( (*(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 56LL))(Ptr, &v6) >= 0 )
  {
    v4 = v6;
    if ( v6 )
    {
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, &v12) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 48LL))(v12, &v11) >= 0 )
          BYTE4((*a1)[35].Ptr) = (unsigned int)(v11 - 2) <= 1;
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 56LL))(v12, &v9) >= 0 )
          BYTE5((*a1)[35].Ptr) = v9 != 0;
      }
      v10 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v10) >= 0 )
      {
        Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v7, *a1 + 80);
        LOBYTE((*a1)[81].Ptr) = v10 != 3;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v7);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    }
    else
    {
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v8, *a1 + 80);
      LOBYTE((*a1)[81].Ptr) = 1;
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v8);
    }
  }
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
