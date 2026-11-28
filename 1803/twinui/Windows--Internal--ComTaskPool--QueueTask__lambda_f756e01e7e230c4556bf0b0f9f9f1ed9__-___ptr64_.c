/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_ @ 0x1802D22E0
 * Callers:
 *     ?_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z @ 0x1802DB3F0 (-_s_NotifyCallback@CProjectionManager@@CAXPEAUIAsyncCallback@@J@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64___lambda_f756e01e7e230c4556bf0b0f9f9f1ed9__&___ptr64_ @ 0x1802D2018 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_f756e01e7e230.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9______ptr64_(
        __int64 a1,
        const struct Microsoft::WRL::WeakRef *a2)
{
  struct Windows::Internal::IComPoolTask **v2; // rax
  struct Windows::Internal::IComPoolTask *v3; // rbx
  __int64 v4; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF
  struct Windows::Internal::IComPoolTask *v9; // [rsp+58h] [rbp+20h] BYREF

  v2 = (struct Windows::Internal::IComPoolTask **)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f756e01e7e230c4556bf0b0f9f9f1ed9______ptr64___lambda_f756e01e7e230c4556bf0b0f9f9f1ed9______ptr64_(
                                                    &v8,
                                                    a2);
  v3 = *v2;
  *v2 = 0LL;
  v4 = v8;
  v9 = v3;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(0, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v9);
  return v6;
}
