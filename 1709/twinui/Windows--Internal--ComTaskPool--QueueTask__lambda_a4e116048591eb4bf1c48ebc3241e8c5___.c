/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___ @ 0x180370320
 * Callers:
 *     ?_CreateObject@?$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180374AA0 (-_CreateObject@-$StaIfSupportedThreadPoolFactoryBase@VCCachedFileUpdateManager@@$0A@@@IEAAJPEAUI.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036740 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x1800395E0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A09C4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_a4e116048591eb4bf1c48ebc3241e8c5___(
        Windows::Internal::TaskApartment options,
        Windows::Internal::TaskOptions dwCallingContext,
        unsigned int lambda,
        StaIfSupportedThreadPoolFactoryBase<CCachedFileUpdateManager,0>::_CreateObject::__l11::<lambda_a4e116048591eb4bf1c48ebc3241e8c5> *apartment)
{
  Windows::Internal::IComPoolTask *pTask; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v8; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v9; // rbx
  unsigned int v10; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> v12; // [rsp+30h] [rbp-18h] BYREF
  __int64 v13; // [rsp+38h] [rbp-10h]

  v13 = -2LL;
  pTask = 0LL;
  v8 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x28uLL, &std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v8);
    v9->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a4e116048591eb4bf1c48ebc3241e8c5___::_vftable_;
    v9[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)&apartment->__this;
    v9[2].__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)apartment->hrLambda;
    pTask = v9;
  }
  v12.ptr_ = pTask;
  v10 = Windows::Internal::ComTaskPool::RunTask(
          STA,
          dwCallingContext,
          lambda,
          0,
          (Windows::Internal::ComTaskPool::CThread *)pTask,
          0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v12);
  return v10;
}
