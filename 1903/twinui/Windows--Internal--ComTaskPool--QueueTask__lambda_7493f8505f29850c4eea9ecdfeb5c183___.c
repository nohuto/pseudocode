/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_7493f8505f29850c4eea9ecdfeb5c183___ @ 0x1801A67D4
 * Callers:
 *     ?LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1PEAPEAG@Z @ 0x1801B0090 (-LogSuggestionClick@CConnectedSearchShellService@@UEAAJW4QUERY_SOURCE@@PEBGPEAUIObjectArray@@II1.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_7493f8505f29850c4eea9ecdfeb5c183_::_lambda_7493f8505f29850c4eea9ecdfeb5c183_ @ 0x1801A7E8C (_lambda_7493f8505f29850c4eea9ecdfeb5c183_--_lambda_7493f8505f29850c4eea9ecdfeb5c183_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_7493f8505f29850c4eea9ecdfeb5c183___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogSuggestionClick::__l26::<lambda_7493f8505f29850c4eea9ecdfeb5c183> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rbx
  unsigned int v8; // ebx

  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x88uLL, &std::nothrow);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v5);
    lambda_7493f8505f29850c4eea9ecdfeb5c183_::_lambda_7493f8505f29850c4eea9ecdfeb5c183_((CConnectedSearchShellService::LogSuggestionClick::__l26::<lambda_7493f8505f29850c4eea9ecdfeb5c183> *)&v7[1]);
    v6 = v7;
    v7->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7493f8505f29850c4eea9ecdfeb5c183___::_vftable_;
  }
  v8 = SHTaskPoolQueueTask(1LL, 2LL, apartment);
  if ( v6 )
    v6->Release(v6);
  return v8;
}
