/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_5d2e106754fd26ca08b1f525aae98c20___ @ 0x1801A6604
 * Callers:
 *     ?LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT_ACTION@@@Z @ 0x1801AE900 (-LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d2e106754fd26ca08b1f525aae98c20___::CTaskWrapper__lambda_5d2e106754fd26ca08b1f525aae98c20_____lambda_5d2e106754fd26ca08b1f525aae98c20___ @ 0x1801A4BEC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5d2e106754fd26ca08b1f525aae98c20___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_5d2e106754fd26ca08b1f525aae98c20___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        CConnectedSearchShellService::LogLocalLayoutChange::__l8::<lambda_5d2e106754fd26ca08b1f525aae98c20> *options)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rax
  unsigned int v9; // edi

  v6 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask> *)operator new(0x48uLL, &std::nothrow);
  v7 = 0LL;
  if ( v6 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5d2e106754fd26ca08b1f525aae98c20___::CTaskWrapper__lambda_5d2e106754fd26ca08b1f525aae98c20_____lambda_5d2e106754fd26ca08b1f525aae98c20___(
      v6,
      (__int64)options);
    v7 = v8;
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
