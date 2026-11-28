/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x1800F56F4
 * Callers:
 *     ?Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z @ 0x1800F6310 (-Execute@CActionExecutionBroker@@UEAAJPEAUIActionArgs@Actions@ApplicationModel@Windows@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_____lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___ @ 0x1800F51C4 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___::CTaskWrapper__lambda_5c1731f1a19dd4c91cdcd828b0a3bc27_____lambda_5c1731f1a19dd4c91cdcd828b0a3bc27___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
