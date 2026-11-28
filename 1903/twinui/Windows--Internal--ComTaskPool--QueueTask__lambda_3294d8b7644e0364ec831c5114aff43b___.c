/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___ @ 0x1801A635C
 * Callers:
 *     ?LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z @ 0x1801AF630 (-LogPerfResponseParsed@CConnectedSearchShellService@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b_____lambda_3294d8b7644e0364ec831c5114aff43b___ @ 0x1801A4B6C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_3294d8b7644e0364ec831c5114aff43b___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogPerfResponseParsed::__l15::<lambda_3294d8b7644e0364ec831c5114aff43b> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x40uLL, &std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b___::CTaskWrapper__lambda_3294d8b7644e0364ec831c5114aff43b_____lambda_3294d8b7644e0364ec831c5114aff43b___(
      v6,
      (__int64)options);
    v7 = v8;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
