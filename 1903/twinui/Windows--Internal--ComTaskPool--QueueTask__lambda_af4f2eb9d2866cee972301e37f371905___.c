/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_af4f2eb9d2866cee972301e37f371905___ @ 0x18020DB48
 * Callers:
 *     ?NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@@Z @ 0x18020F178 (-NotificationSLBubbleStateChangedCallback@@YAJUWnfContentIdPathData@Triggers@CreativeFramework@@.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180072598 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_af4f2eb9d2866cee972301e37f371905_::_lambda_af4f2eb9d2866cee972301e37f371905_ @ 0x18020DD94 (_lambda_af4f2eb9d2866cee972301e37f371905_--_lambda_af4f2eb9d2866cee972301e37f371905_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_af4f2eb9d2866cee972301e37f371905___(
        Windows::Internal::TaskApartment lambda,
        NotificationSLBubbleStateChangedCallback::__l2::<lambda_af4f2eb9d2866cee972301e37f371905> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v2; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // ebx

  v2 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x548uLL, &std::nothrow);
  v3 = 0LL;
  v4 = v2;
  if ( v2 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v2);
    lambda_af4f2eb9d2866cee972301e37f371905_::_lambda_af4f2eb9d2866cee972301e37f371905_((NotificationSLBubbleStateChangedCallback::__l2::<lambda_af4f2eb9d2866cee972301e37f371905> *)&v4[1]);
    v3 = v4;
    v4->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>_vtbl *)Windows::Internal::ComTaskPool::CTaskWrapper__lambda_af4f2eb9d2866cee972301e37f371905___::_vftable_;
  }
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId);
  if ( v3 )
    v3->Release(v3);
  return v6;
}
