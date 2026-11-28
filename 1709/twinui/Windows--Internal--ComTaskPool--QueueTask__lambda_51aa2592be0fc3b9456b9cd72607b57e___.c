/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___ @ 0x1800A73F4
 * Callers:
 *     ?StaticGameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z @ 0x1800A7350 (-StaticGameBarRegistryChangeNotificationCallback@BroadcastDVRComponent@@CAXPEAXE@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_51aa2592be0fc3b9456b9cd72607b57e___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback::__l5::<lambda_51aa2592be0fc3b9456b9cd72607b57e> *options)
{
  Windows::Internal::IComPoolTask *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rax
  BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback::__l5::<lambda_51aa2592be0fc3b9456b9cd72607b57e> *v8; // rbx
  unsigned int v9; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v11; // [rsp+30h] [rbp-18h] BYREF
  __int64 v12; // [rsp+38h] [rbp-10h]

  v12 = -2LL;
  pTask = 0LL;
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v8 = (BroadcastDVRComponent::StaticGameBarRegistryChangeNotificationCallback::__l5::<lambda_51aa2592be0fc3b9456b9cd72607b57e> *)v7;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v7);
    v8->spThis.ptr_ = (BroadcastDVRComponent *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_51aa2592be0fc3b9456b9cd72607b57e___::_vftable_;
    v8[2].spThis.ptr_ = 0LL;
    if ( &v8[2] != options )
    {
      v8[2].spThis.ptr_ = options->spThis.ptr_;
      options->spThis.ptr_ = 0LL;
    }
    pTask = (Windows::Internal::IComPoolTask *)v8;
  }
  v11.ptr_ = pTask;
  v9 = Windows::Internal::ComTaskPool::RunTask(
         Any,
         TraceLogging,
         apartment,
         0,
         (Windows::Internal::ComTaskPool::CThread *)pTask,
         0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v11);
  return v9;
}
