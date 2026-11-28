/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___ @ 0x1800B1044
 * Callers:
 *     ?ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D4870 (-ShowToast@TabletModeToast@@QEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___::CTaskWrapper__lambda_c8e52b1bfd58185acb85a54dffb4a5cc_____lambda_c8e52b1bfd58185acb85a54dffb4a5cc___ @ 0x1800B0F30 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___--CTaskW.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // esi
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v4 = g_callingContext;
  v6 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c8e52b1bfd58185acb85a54dffb4a5cc___::CTaskWrapper__lambda_c8e52b1bfd58185acb85a54dffb4a5cc_____lambda_c8e52b1bfd58185acb85a54dffb4a5cc___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 0LL, v4);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
