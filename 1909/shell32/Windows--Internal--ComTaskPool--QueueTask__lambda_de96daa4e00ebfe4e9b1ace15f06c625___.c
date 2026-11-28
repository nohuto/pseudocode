/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_de96daa4e00ebfe4e9b1ace15f06c625___ @ 0x180267C48
 * Callers:
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x180269A44 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de96daa4e00ebfe4e9b1ace15f06c625___::CTaskWrapper__lambda_de96daa4e00ebfe4e9b1ace15f06c625_____lambda_de96daa4e00ebfe4e9b1ace15f06c625___ @ 0x180267AC8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_de96daa4e00ebfe4e9b1ace15f06c625___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_de96daa4e00ebfe4e9b1ace15f06c625___(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new((DirectUI *)0x30, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_de96daa4e00ebfe4e9b1ace15f06c625___::CTaskWrapper__lambda_de96daa4e00ebfe4e9b1ace15f06c625_____lambda_de96daa4e00ebfe4e9b1ace15f06c625___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(5LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
