/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_86ad521b313df3a32b7d98b630d9c793___ @ 0x18028AB68
 * Callers:
 *     ?_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z @ 0x18029047C (-_ProcessFocusChangedEventAsync@InputDialMenuStateModel@@AEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_86ad521b313df3a32b7d98b630d9c793___(
        Windows::Internal::TaskApartment options,
        Windows::Internal::TaskOptions dwCallingContext,
        unsigned int lambda,
        InputDialMenuStateModel::_ProcessFocusChangedEventAsync::__l4::<lambda_86ad521b313df3a32b7d98b630d9c793> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v8; // rax
  InputDialMenuStateModel::_ProcessFocusChangedEventAsync::__l4::<lambda_86ad521b313df3a32b7d98b630d9c793> *v9; // rbx
  unsigned int v10; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]

  v13 = -2LL;
  pTask = 0LL;
  v8 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v9 = (InputDialMenuStateModel::_ProcessFocusChangedEventAsync::__l4::<lambda_86ad521b313df3a32b7d98b630d9c793> *)v8;
  if ( v8 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v8);
    v9->__this = (InputDialMenuStateModel *const)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_86ad521b313df3a32b7d98b630d9c793___::_vftable_;
    v9[1] = *apartment;
    pTask = (Windows::Internal::IComPoolTask *)v9;
  }
  v12.ptr_ = pTask;
  v10 = Windows::Internal::ComTaskPool::RunTask(
          MTA,
          dwCallingContext,
          lambda,
          0,
          (Windows::Internal::ComTaskPool::CThread *)pTask,
          0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
  return v10;
}
