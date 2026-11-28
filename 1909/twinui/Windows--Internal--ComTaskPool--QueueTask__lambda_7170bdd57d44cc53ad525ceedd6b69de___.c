/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_7170bdd57d44cc53ad525ceedd6b69de___ @ 0x1803F7348
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803F85A8 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7170bdd57d44cc53ad525ceedd6b69de___::CTaskWrapper__lambda_7170bdd57d44cc53ad525ceedd6b69de_____lambda_7170bdd57d44cc53ad525ceedd6b69de___ @ 0x1803F707C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7170bdd57d44cc53ad525ceedd6b69de___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_7170bdd57d44cc53ad525ceedd6b69de___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7170bdd57d44cc53ad525ceedd6b69de___::CTaskWrapper__lambda_7170bdd57d44cc53ad525ceedd6b69de_____lambda_7170bdd57d44cc53ad525ceedd6b69de___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
