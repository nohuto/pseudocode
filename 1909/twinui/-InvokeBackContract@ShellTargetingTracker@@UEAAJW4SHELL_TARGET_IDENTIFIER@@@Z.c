/*
 * XREFs of ?InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x1803B1440
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18002FA80 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180078A10 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_74bc3afe25da6814e05f0766bc87f939___ @ 0x1803B11DC (Windows--Internal--ComTaskPool--QueueTask__lambda_74bc3afe25da6814e05f0766bc87f939___.c)
 */

__int64 __fastcall ShellTargetingTracker::InvokeBackContract(RTL_SRWLOCK *a1, int a2)
{
  _QWORD *Ptr; // rbx
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  RTL_SRWLOCK *v8; // [rsp+20h] [rbp-18h] BYREF
  __int64 v9[2]; // [rsp+28h] [rbp-10h] BYREF
  RTL_SRWLOCK *v10; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v10, a1 + 15);
  Ptr = a1[17].Ptr;
  v5 = &Ptr[(__int64)a1[18].Ptr];
  while ( Ptr != v5 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*Ptr + 24LL))(*Ptr) == a2
      && ((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*Ptr + 32LL))(*Ptr) & 1) != 0 )
    {
      v8 = a1 - 16;
      v9[0] = *Ptr;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v9);
      Windows::Internal::ComTaskPool::QueueTask__lambda_74bc3afe25da6814e05f0766bc87f939___(v6, &v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v9);
      break;
    }
    ++Ptr;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
  return 0LL;
}
