/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_c093b048b1c12e288728af00af624558___ @ 0x18025E038
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18025F2EC (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c093b048b1c12e288728af00af624558___::CTaskWrapper__lambda_c093b048b1c12e288728af00af624558_____lambda_c093b048b1c12e288728af00af624558___ @ 0x18025DCCC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c093b048b1c12e288728af00af624558___--CTaskW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_c093b048b1c12e288728af00af624558___(
        Windows::Internal::TaskApartment lambda,
        Windows::Internal::TaskOptions apartment,
        unsigned int options,
        CSingleViewShellExperience::Launch::__l2::<lambda_c093b048b1c12e288728af00af624558> *dwCallingContext)
{
  unsigned int v5; // esi
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rax
  Windows::Internal::IComPoolTask *v8; // rax
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> dwCallingContexta[3]; // [rsp+30h] [rbp-18h] BYREF

  dwCallingContexta[1].ptr_ = (Windows::Internal::IComPoolTask *)-2LL;
  v5 = s_launchTaskCallingContext;
  pTask = 0LL;
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x168uLL, &std::nothrow);
  if ( v7 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c093b048b1c12e288728af00af624558___::CTaskWrapper__lambda_c093b048b1c12e288728af00af624558_____lambda_c093b048b1c12e288728af00af624558___(
      v7,
      (__int64)dwCallingContext);
    pTask = v8;
  }
  dwCallingContexta[0].ptr_ = pTask;
  v9 = Windows::Internal::ComTaskPool::RunTask(
         MTA,
         TraceLogging,
         v5,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(dwCallingContexta);
  return v9;
}
