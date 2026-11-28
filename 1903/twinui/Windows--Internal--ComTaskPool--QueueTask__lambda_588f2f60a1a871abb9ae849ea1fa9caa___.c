/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_588f2f60a1a871abb9ae849ea1fa9caa___ @ 0x18023528C
 * Callers:
 *     ?_GetNextMessage@StringFeedbackEngineInternal@@AEAA_NPEAUtagMSG@@@Z @ 0x180236E44 (-_GetNextMessage@StringFeedbackEngineInternal@@AEAA_NPEAUtagMSG@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_588f2f60a1a871abb9ae849ea1fa9caa___(
        Windows::Internal::TaskApartment options,
        unsigned int dwCallingContext,
        unsigned int apartment,
        StringFeedbackEngineInternal::_GetNextMessage::__l5::<lambda_588f2f60a1a871abb9ae849ea1fa9caa> *a4)
{
  _QWORD *v5; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v7; // rax
  _QWORD *v8; // rsi
  _QWORD *v9; // rbx
  unsigned int v10; // ebx

  v5 = 0LL;
  v7 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x18uLL, &std::nothrow);
  v8 = 0LL;
  v9 = &v7->__vftable;
  if ( v7 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v7);
    v5 = v9;
    *v9 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_192909451ea2adf076801c4af0ed2297___::_vftable_;
    v8 = v9;
  }
  v10 = SHTaskPoolQueueTask(0LL, dwCallingContext, apartment);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  return v10;
}
