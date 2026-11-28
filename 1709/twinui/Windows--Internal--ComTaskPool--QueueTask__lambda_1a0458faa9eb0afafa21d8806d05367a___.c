/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x18005706C
 * Callers:
 *     s_SendEventsToListeners @ 0x180056EBC (s_SendEventsToListeners.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a_____lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x180057140 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___--CTaskW.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        s_SendEventsToListeners::__l19::<lambda_1a0458faa9eb0afafa21d8806d05367a> *options)
{
  Windows::Internal::IComPoolTask *pTask; // rbx
  s_SendEventsToListeners::__l19::<lambda_1a0458faa9eb0afafa21d8806d05367a> *v6; // rax
  Windows::Internal::IComPoolTask *v7; // rax
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]

  v11 = -2LL;
  pTask = 0LL;
  v6 = (s_SendEventsToListeners::__l19::<lambda_1a0458faa9eb0afafa21d8806d05367a> *)operator new(0x30uLL, &std::nothrow);
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a_____lambda_1a0458faa9eb0afafa21d8806d05367a___(v6);
    pTask = v7;
  }
  v10.ptr_ = pTask;
  v8 = Windows::Internal::ComTaskPool::RunTask(
         Any,
         TraceLogging,
         apartment,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v10);
  return v8;
}
