/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___ @ 0x180307970
 * Callers:
 *     ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x180309C50 (-ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180024830 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F6A8 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa___::CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa_____lambda_a020c7675e871b9f2798e44b3b28dbfa___ @ 0x180307608 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_a020c7675e871b9f2798e44b3b28dbfa___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        struct Windows::Internal::IComPoolTask *a5,
        _QWORD *a6)
{
  struct Windows::Internal::IComPoolTask *v6; // rbx
  _QWORD *v9; // rax
  unsigned int v10; // ebx

  v6 = 0LL;
  v9 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
    v6 = (struct Windows::Internal::IComPoolTask *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa___::CTaskWrapper__lambda_a020c7675e871b9f2798e44b3b28dbfa_____lambda_a020c7675e871b9f2798e44b3b28dbfa___(
                                                     v9,
                                                     a6);
  a5 = v6;
  v10 = Windows::Internal::ComTaskPool::RunTask(1u, 4u, a3, a4, v6, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease((__int64 *)&a5);
  return v10;
}
