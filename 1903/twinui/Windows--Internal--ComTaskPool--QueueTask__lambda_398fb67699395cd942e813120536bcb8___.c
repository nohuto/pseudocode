/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_398fb67699395cd942e813120536bcb8___ @ 0x18009D4B8
 * Callers:
 *     ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009D3D0 (-OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindow.c)
 * Callees:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8_____lambda_398fb67699395cd942e813120536bcb8___ @ 0x18009D548 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___--CTaskW.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_398fb67699395cd942e813120536bcb8___(
        Windows::Internal::TaskApartment dwCallingContext,
        Windows::Internal::TaskOptions lambda,
        unsigned int apartment,
        GlobalRudeWindowNotifications::OnRudeWindowStateChange::__l11::<lambda_398fb67699395cd942e813120536bcb8> *options)
{
  GlobalRudeWindowNotifications::OnRudeWindowStateChange::__l11::<lambda_398fb67699395cd942e813120536bcb8> *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  unsigned int v8; // edi

  v5 = (GlobalRudeWindowNotifications::OnRudeWindowStateChange::__l11::<lambda_398fb67699395cd942e813120536bcb8> *)operator new(0x30uLL, &std::nothrow);
  v6 = 0LL;
  if ( v5 )
  {
    Windows::Internal::ComTaskPool::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8___::CTaskWrapper__lambda_398fb67699395cd942e813120536bcb8_____lambda_398fb67699395cd942e813120536bcb8___(v5);
    v6 = v7;
  }
  v8 = SHTaskPoolQueueTask(0LL, 2LL, apartment);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
