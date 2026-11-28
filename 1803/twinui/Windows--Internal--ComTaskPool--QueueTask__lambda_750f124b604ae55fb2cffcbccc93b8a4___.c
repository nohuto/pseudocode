/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___ @ 0x18025203C
 * Callers:
 *     ?DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180252880 (-DisplaySettingsChange@CImmersiveMonitorNotificationServiceProxy@@EEAAJPEAUIImmersiveMonitor@@W4.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4_____lambda_750f124b604ae55fb2cffcbccc93b8a4___ @ 0x180251CEC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_750f124b604ae55fb2cffcbccc93b8a4___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  struct Windows::Internal::IComPoolTask *v6; // rbx
  void *v7; // rax
  unsigned int v8; // ebx
  __int64 v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v10[1] = -2LL;
  v6 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v6 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4___::CTaskWrapper__lambda_750f124b604ae55fb2cffcbccc93b8a4_____lambda_750f124b604ae55fb2cffcbccc93b8a4___(
                                                     (__int64)v7,
                                                     a4);
  v10[0] = (__int64)v6;
  v8 = Windows::Internal::ComTaskPool::RunTask(3u, 2u, a3, 0, v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(v10);
  return v8;
}
