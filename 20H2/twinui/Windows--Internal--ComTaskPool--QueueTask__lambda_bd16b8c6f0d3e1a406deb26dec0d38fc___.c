/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___ @ 0x18019A27C
 * Callers:
 *     ?MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z @ 0x18019D138 (-MarkTemplateContentValid@CTemplateDownloader@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___::CTaskWrapper__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc_____lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___ @ 0x180199C14 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___(
        __int64 a1,
        __int64 *a2)
{
  void *v3; // rax
  __int64 v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___::CTaskWrapper__lambda_bd16b8c6f0d3e1a406deb26dec0d38fc_____lambda_bd16b8c6f0d3e1a406deb26dec0d38fc___(
           (__int64)v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return v6;
}
