/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x180117674
 * Callers:
 *     ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x1801181C0 (-Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_____lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x180117158 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___(
        Windows::Internal::TaskApartment lambda,
        CActionExecutionBroker::Execute::__l5::<lambda_5c1731f1a19dd4c91cdcd828b0a3bc27> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // edi

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x20uLL, &std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_____lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___(
      v3,
      apartment);
    v4 = v5;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
