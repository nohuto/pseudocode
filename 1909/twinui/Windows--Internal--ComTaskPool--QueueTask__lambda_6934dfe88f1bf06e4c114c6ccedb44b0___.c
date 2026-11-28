/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___ @ 0x1800C2BBC
 * Callers:
 *     ?TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z @ 0x18036DEC4 (-TakeScreenshotHelper@ClickNote@@AEAAJPEAUHWND__@@_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___::CTaskWrapper__lambda_6934dfe88f1bf06e4c114c6ccedb44b0_____lambda_6934dfe88f1bf06e4c114c6ccedb44b0___ @ 0x1800C286C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___--CTaskW.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 *a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x188uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6934dfe88f1bf06e4c114c6ccedb44b0___::CTaskWrapper__lambda_6934dfe88f1bf06e4c114c6ccedb44b0_____lambda_6934dfe88f1bf06e4c114c6ccedb44b0___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
