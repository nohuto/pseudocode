/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___ @ 0x1801A62AC
 * Callers:
 *     ?LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z @ 0x1801B05F0 (-LogSuggestionContextMenuClick@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@0@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_a3f689a289e3b6ade74475f61531aefa_::_lambda_a3f689a289e3b6ade74475f61531aefa_ @ 0x1801A7904 (_lambda_a3f689a289e3b6ade74475f61531aefa_--_lambda_a3f689a289e3b6ade74475f61531aefa_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogSuggestionContextMenuClick::__l17::<lambda_26e9ee9ec44d4ff42a7e8396690cb2cb> *options)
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
    lambda_a3f689a289e3b6ade74475f61531aefa_::_lambda_a3f689a289e3b6ade74475f61531aefa_((CConnectedSearchShellService::LogAppBarClick::__l11::<lambda_a3f689a289e3b6ade74475f61531aefa> *)&v7[1]);
    v6 = v7;
    v7->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_26e9ee9ec44d4ff42a7e8396690cb2cb___::_vftable_;
  }
  v8 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v6 )
    v6->Release(v6);
  return v8;
}
