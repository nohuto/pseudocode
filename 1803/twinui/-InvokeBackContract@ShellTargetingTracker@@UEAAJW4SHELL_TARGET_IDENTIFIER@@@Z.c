/*
 * XREFs of ?InvokeBackContract@ShellTargetingTracker@@UEAAJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x18032EAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180023C38 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800431D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1e9a0c5646143d142f994337c36defac_____lambda_1e9a0c5646143d142f994337c36defac___ @ 0x18032E488 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1e9a0c5646143.c)
 */

__int64 __fastcall ShellTargetingTracker::InvokeBackContract(RTL_SRWLOCK *a1, int a2)
{
  _QWORD *Ptr; // rbx
  _QWORD *v5; // rsi
  struct Windows::Internal::IComPoolTask **v6; // rax
  struct Windows::Internal::IComPoolTask *v7; // rbx
  __int64 v8; // rcx
  DWORD CurrentThreadId; // eax
  RTL_SRWLOCK *v11; // [rsp+30h] [rbp-10h] BYREF
  __int64 v12; // [rsp+38h] [rbp-8h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  struct Windows::Internal::IComPoolTask *v14; // [rsp+80h] [rbp+40h] BYREF
  RTL_SRWLOCK *v15; // [rsp+88h] [rbp+48h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&v15, a1 + 15);
  Ptr = a1[17].Ptr;
  v5 = &Ptr[(__int64)a1[18].Ptr];
  while ( Ptr != v5 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD))(*(_QWORD *)*Ptr + 24LL))(*Ptr) == a2
      && ((*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*Ptr + 32LL))(*Ptr) & 1) != 0 )
    {
      v11 = a1 - 16;
      v12 = *Ptr;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
      v6 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1e9a0c5646143d142f994337c36defac_____lambda_1e9a0c5646143d142f994337c36defac___(
                                                        &v13,
                                                        &v11);
      v7 = *v6;
      *v6 = 0LL;
      v8 = v13;
      v14 = v7;
      if ( v13 )
      {
        v13 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      CurrentThreadId = GetCurrentThreadId();
      Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, 0, v7, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      break;
    }
    ++Ptr;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
  return 0LL;
}
