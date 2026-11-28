/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_38db4af901763796df42a6318b954fc1___ @ 0x180396904
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18039F540 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _lambda_38db4af901763796df42a6318b954fc1_::_lambda_38db4af901763796df42a6318b954fc1_ @ 0x180396D90 (_lambda_38db4af901763796df42a6318b954fc1_--_lambda_38db4af901763796df42a6318b954fc1_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_38db4af901763796df42a6318b954fc1___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        ClickNote::TakeScreenshotHelper::__l80::<lambda_38db4af901763796df42a6318b954fc1> *options)
{
  Windows::Internal::IComPoolTask *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rbx
  unsigned int v8; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v10; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]

  v11 = -2LL;
  pTask = 0LL;
  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x190uLL, &std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v6);
    v7->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_38db4af901763796df42a6318b954fc1___::_vftable_;
    lambda_38db4af901763796df42a6318b954fc1_::_lambda_38db4af901763796df42a6318b954fc1_((ClickNote::TakeScreenshotHelper::__l80::<lambda_38db4af901763796df42a6318b954fc1> *)&v7[1]);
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
