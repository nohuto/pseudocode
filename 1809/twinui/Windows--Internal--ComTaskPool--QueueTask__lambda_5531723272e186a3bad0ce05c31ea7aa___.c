/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___ @ 0x180304F4C
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::IPickerClosingEventArgs__lambda_a578415573e8bfc44b1862f7b949aa2e___ @ 0x180304E64 (STAThreadPool--QueueEventInvocation_Windows--Storage--Pickers--Provider--IPickerClosingEventArgs.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180036204 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_5531723272e186a3bad0ce05c31ea7aa_::_lambda_5531723272e186a3bad0ce05c31ea7aa_ @ 0x180305560 (_lambda_5531723272e186a3bad0ce05c31ea7aa_--_lambda_5531723272e186a3bad0ce05c31ea7aa_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_5531723272e186a3bad0ce05c31ea7aa___(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  _QWORD *v5; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ebx

  v3 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  v5 = v3;
  if ( v3 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)v3);
    lambda_5531723272e186a3bad0ce05c31ea7aa_::_lambda_5531723272e186a3bad0ce05c31ea7aa_(v5 + 2, a2);
    v4 = v5;
    *v5 = &off_180484590;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v7;
}
