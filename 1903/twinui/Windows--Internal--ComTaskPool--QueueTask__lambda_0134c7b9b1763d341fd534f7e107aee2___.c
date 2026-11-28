/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_0134c7b9b1763d341fd534f7e107aee2___ @ 0x1801A5E34
 * Callers:
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x1801ADD70 (-LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2___::CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2_____lambda_0134c7b9b1763d341fd534f7e107aee2___ @ 0x1801A4950 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_0134c7b9b1763d341fd534f7e107aee2___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogAttributionClick::__l8::<lambda_0134c7b9b1763d341fd534f7e107aee2> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x68uLL, &std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2___::CTaskWrapper__lambda_0134c7b9b1763d341fd534f7e107aee2_____lambda_0134c7b9b1763d341fd534f7e107aee2___(
      v6,
      (__int64)options);
    v7 = v8;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
