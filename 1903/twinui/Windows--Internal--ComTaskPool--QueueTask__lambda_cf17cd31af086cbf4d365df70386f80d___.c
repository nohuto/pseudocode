/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_cf17cd31af086cbf4d365df70386f80d___ @ 0x1801A6CB4
 * Callers:
 *     ?LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_METHOD@@PEAUIViewportData@@@Z @ 0x1801B03E0 (-LogSuggestionClickWithViewport@CConnectedSearchShellService@@UEAAJPEBGPEAUIItem@@W4UI_INPUT_MET.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_cf17cd31af086cbf4d365df70386f80d_::_lambda_cf17cd31af086cbf4d365df70386f80d_ @ 0x1801A83C8 (_lambda_cf17cd31af086cbf4d365df70386f80d_--_lambda_cf17cd31af086cbf4d365df70386f80d_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_cf17cd31af086cbf4d365df70386f80d___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogSuggestionClickWithViewport::__l11::<lambda_cf17cd31af086cbf4d365df70386f80d> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v5; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rbx
  unsigned int v8; // ebx

  v5 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x80uLL, &std::nothrow);
  v6 = 0LL;
  v7 = v5;
  if ( v5 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v5);
    lambda_cf17cd31af086cbf4d365df70386f80d_::_lambda_cf17cd31af086cbf4d365df70386f80d_((CConnectedSearchShellService::LogSuggestionClickWithViewport::__l11::<lambda_cf17cd31af086cbf4d365df70386f80d> *)&v7[1]);
    v6 = v7;
    v7->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cf17cd31af086cbf4d365df70386f80d___::_vftable_;
  }
  v8 = SHTaskPoolQueueTask(1LL, 2LL, apartment);
  if ( v6 )
    v6->Release(v6);
  return v8;
}
