/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x18032E3B8
 * Callers:
 *     STAThreadPool::QueueEventInvocation_Windows::Storage::Provider::IFileUpdateRequestedEventArgs__lambda_8110452b0d5941f3741c80da821a7483___ @ 0x18032E2EC (STAThreadPool--QueueEventInvocation_Windows--Storage--Provider--IFileUpdateRequestedEventArgs__l.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_____lambda_21fc7e2f35b30a2cadcfafc51fa54bba___ @ 0x18032DC94 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___(
        Windows::Internal::TaskApartment lambda,
        STAThreadPool::QueueEventInvocation::__l5::<lambda_21fc7e2f35b30a2cadcfafc51fa54bba> *apartment)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  DWORD CurrentThreadId; // eax
  unsigned int v7; // edi

  v3 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x40uLL, &std::nothrow);
  v4 = 0LL;
  if ( v3 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba___::CTaskWrapper__lambda_21fc7e2f35b30a2cadcfafc51fa54bba_____lambda_21fc7e2f35b30a2cadcfafc51fa54bba___(
      v3,
      (__int64)apartment);
    v4 = v5;
  }
  CurrentThreadId = GetCurrentThreadId();
  v7 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v7;
}
