/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x18029DB18
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x18029D6FC (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--ICurrentLocationRequest.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160_____lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x18029CCDC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b79ae78bee079ed58be1aa7565961160___(
        __int64 a1,
        __int64 a2)
{
  struct Windows::Internal::IComPoolTask *v3; // rbx
  void *v4; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx
  struct Windows::Internal::IComPoolTask *v8; // [rsp+60h] [rbp+18h] BYREF

  v3 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
    v3 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160___::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160_____lambda_b79ae78bee079ed58be1aa7565961160___(
                                                     (__int64)v4,
                                                     a2);
  v8 = v3;
  CurrentThreadId = GetCurrentThreadId();
  v6 = Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, v3, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v8);
  return v6;
}
