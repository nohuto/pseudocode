/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5ce0b5336a06771ef271fbf698fc5d61___ @ 0x1803A3348
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803A3B30 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ce0b5336a06771ef271fbf698fc5d61___::CTaskWrapper__lambda_5ce0b5336a06771ef271fbf698fc5d61_____lambda_5ce0b5336a06771ef271fbf698fc5d61___ @ 0x1803A2DA8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5ce0b5336a06771ef271fbf698fc5d61___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_5ce0b5336a06771ef271fbf698fc5d61___(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        _QWORD *a4)
{
  struct Windows::Internal::IComPoolTask *v5; // rbx
  _QWORD *v7; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v9; // ebx
  __int64 v11; // [rsp+50h] [rbp+18h] BYREF

  v11 = a3;
  v5 = 0LL;
  v7 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v5 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5ce0b5336a06771ef271fbf698fc5d61___::CTaskWrapper__lambda_5ce0b5336a06771ef271fbf698fc5d61_____lambda_5ce0b5336a06771ef271fbf698fc5d61___(
                                                     v7,
                                                     a4);
  v11 = (__int64)v5;
  CurrentThreadId = GetCurrentThreadId();
  v9 = Windows::Internal::ComTaskPool::RunTask(3u, 0, CurrentThreadId, a2, v5, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v9;
}
