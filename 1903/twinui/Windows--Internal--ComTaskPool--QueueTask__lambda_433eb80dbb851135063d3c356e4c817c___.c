/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_433eb80dbb851135063d3c356e4c817c___ @ 0x1801A64A4
 * Callers:
 *     ?LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z @ 0x1801AE490 (-LogHttpError@CConnectedSearchShellService@@UEAAJPEBG0JPEAUIStream@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_433eb80dbb851135063d3c356e4c817c_::_lambda_433eb80dbb851135063d3c356e4c817c_ @ 0x1801A7A70 (_lambda_433eb80dbb851135063d3c356e4c817c_--_lambda_433eb80dbb851135063d3c356e4c817c_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_433eb80dbb851135063d3c356e4c817c___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogHttpError::__l17::<lambda_433eb80dbb851135063d3c356e4c817c> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rbx
  unsigned int v8; // ebx

  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x90uLL, &std::nothrow);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v5);
    lambda_433eb80dbb851135063d3c356e4c817c_::_lambda_433eb80dbb851135063d3c356e4c817c_((CConnectedSearchShellService::LogHttpError::__l17::<lambda_433eb80dbb851135063d3c356e4c817c> *)&v7[1]);
    v6 = v7;
    v7->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_433eb80dbb851135063d3c356e4c817c___::_vftable_;
  }
  v8 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v6 )
    v6->Release(v6);
  return v8;
}
