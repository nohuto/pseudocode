/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_8e51574c697e3fe7fde71ab09f2f9fe1___ @ 0x180295ACC
 * Callers:
 *     ?StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ @ 0x180297A64 (-StartComputationOfEnterpriseIdForSelectionAsync@CFSIDLData@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180111AE0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8e51574c697e3fe7fde71ab09f2f9fe1___::CTaskWrapper__lambda_8e51574c697e3fe7fde71ab09f2f9fe1_____lambda_8e51574c697e3fe7fde71ab09f2f9fe1___ @ 0x180295938 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_8e51574c697e3fe7fde71ab09f2f9fe1___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_8e51574c697e3fe7fde71ab09f2f9fe1___(
        __int64 a1,
        __int64 *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8e51574c697e3fe7fde71ab09f2f9fe1___::CTaskWrapper__lambda_8e51574c697e3fe7fde71ab09f2f9fe1_____lambda_8e51574c697e3fe7fde71ab09f2f9fe1___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(5LL, 0LL, CurrentThreadId, 0LL, v4, 0LL);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
