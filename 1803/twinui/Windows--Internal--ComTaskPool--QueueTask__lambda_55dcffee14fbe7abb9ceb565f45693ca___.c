/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_55dcffee14fbe7abb9ceb565f45693ca___ @ 0x18036E4D4
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x180370E14 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55dcffee14fbe7abb9ceb565f45693ca___::CTaskWrapper__lambda_55dcffee14fbe7abb9ceb565f45693ca_____lambda_55dcffee14fbe7abb9ceb565f45693ca___ @ 0x18036E048 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_55dcffee14fbe7abb9ceb565f45693ca___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_55dcffee14fbe7abb9ceb565f45693ca___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  struct Windows::Internal::IComPoolTask *v4; // rbx
  void *v7; // rax
  unsigned int v8; // ebx
  struct Windows::Internal::IComPoolTask *v10; // [rsp+30h] [rbp-18h] BYREF

  v4 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v4 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_55dcffee14fbe7abb9ceb565f45693ca___::CTaskWrapper__lambda_55dcffee14fbe7abb9ceb565f45693ca_____lambda_55dcffee14fbe7abb9ceb565f45693ca___(
                                                     (__int64)v7,
                                                     a4);
  v10 = v4;
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, a3, 0, v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&v10);
  return v8;
}
