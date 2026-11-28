/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_4baa7ccd248cb598ea4399dcc61d7e3d___ @ 0x1801DF068
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_224ccd38be28940c90277b04b03c177a___ @ 0x1801DF298 (CShellChromeControls--_RunAsyncTask__lambda_224ccd38be28940c90277b04b03c177a___.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4baa7ccd248cb598ea4399dcc61d7e3d___::CTaskWrapper__lambda_4baa7ccd248cb598ea4399dcc61d7e3d_____lambda_4baa7ccd248cb598ea4399dcc61d7e3d___ @ 0x1801DED48 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_4baa7ccd248cb598ea4399dcc61d7e3d___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_4baa7ccd248cb598ea4399dcc61d7e3d___(
        Windows::Internal::TaskApartment lambda,
        CShellChromeControls::_RunAsyncTask::__l25::<lambda_4baa7ccd248cb598ea4399dcc61d7e3d> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rax
  Windows::Internal::IComPoolTask *v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v9; // [rsp+50h] [rbp+18h] BYREF

  pTask = 0LL;
  v4 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x30uLL, &std::nothrow);
  if ( v4 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4baa7ccd248cb598ea4399dcc61d7e3d___::CTaskWrapper__lambda_4baa7ccd248cb598ea4399dcc61d7e3d_____lambda_4baa7ccd248cb598ea4399dcc61d7e3d___(
      v4,
      (__int64)apartment);
    pTask = v5;
  }
  v9.ptr_ = pTask;
  CurrentThreadId = GetCurrentThreadId();
  v7 = Windows::Internal::ComTaskPool::RunTask(
         Any,
         None,
         CurrentThreadId,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9);
  return v7;
}
