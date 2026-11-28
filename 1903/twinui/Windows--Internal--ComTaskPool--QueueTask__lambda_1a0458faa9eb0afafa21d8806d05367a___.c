/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x180088EF4
 * Callers:
 *     s_SendEventsToListeners @ 0x180088D50 (s_SendEventsToListeners.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a_____lambda_1a0458faa9eb0afafa21d8806d05367a___ @ 0x180088F84 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___--CTaskW.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_1a0458faa9eb0afafa21d8806d05367a___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        s_SendEventsToListeners::__l19::<lambda_1a0458faa9eb0afafa21d8806d05367a> *options)
{
  s_SendEventsToListeners::__l19::<lambda_1a0458faa9eb0afafa21d8806d05367a> *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned int v8; // edi

  v5 = (s_SendEventsToListeners::__l19::<lambda_1a0458faa9eb0afafa21d8806d05367a> *)operator new(0x30uLL, &std::nothrow);
  v6 = 0LL;
  if ( v5 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a_____lambda_1a0458faa9eb0afafa21d8806d05367a___(v5);
    v6 = v7;
  }
  v8 = SHTaskPoolQueueTask(3LL, 2LL, apartment);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
