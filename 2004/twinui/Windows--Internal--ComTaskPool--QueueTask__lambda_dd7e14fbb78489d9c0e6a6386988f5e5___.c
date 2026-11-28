/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_dd7e14fbb78489d9c0e6a6386988f5e5___ @ 0x180183FDC
 * Callers:
 *     ?LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT_ACTION@@@Z @ 0x18018C770 (-LogLocalLayoutChange@CConnectedSearchShellService@@UEAAJPEBGW4UI_LOCAL_RESULT_TYPE@@W4UI_LAYOUT.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd7e14fbb78489d9c0e6a6386988f5e5___::CTaskWrapper__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_____lambda_dd7e14fbb78489d9c0e6a6386988f5e5___ @ 0x180182488 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_dd7e14fbb78489d9c0e6a6386988f5e5___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_dd7e14fbb78489d9c0e6a6386988f5e5___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_dd7e14fbb78489d9c0e6a6386988f5e5___::CTaskWrapper__lambda_dd7e14fbb78489d9c0e6a6386988f5e5_____lambda_dd7e14fbb78489d9c0e6a6386988f5e5___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
