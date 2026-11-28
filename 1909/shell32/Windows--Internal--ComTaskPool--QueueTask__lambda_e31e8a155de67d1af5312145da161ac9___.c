/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_e31e8a155de67d1af5312145da161ac9___ @ 0x1803C567C
 * Callers:
 *     ?OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@PEAUIQosRecorder@@@Z @ 0x1803C78F0 (-OpenPrimaryStreamAsyncWithQos@CFilePlaceholder@@UEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801063F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e31e8a155de67d1af5312145da161ac9___::CTaskWrapper__lambda_e31e8a155de67d1af5312145da161ac9_____lambda_e31e8a155de67d1af5312145da161ac9___ @ 0x1803C50E8 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e31e8a155de67d1af5312145da161ac9___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_e31e8a155de67d1af5312145da161ac9___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  LPVOID v5; // rax
  __int64 v6; // rbx
  unsigned int v7; // edi

  v5 = operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e31e8a155de67d1af5312145da161ac9___::CTaskWrapper__lambda_e31e8a155de67d1af5312145da161ac9_____lambda_e31e8a155de67d1af5312145da161ac9___(
           (__int64)v5,
           a4);
  v7 = SHTaskPoolQueueTask(0LL, 4LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v7;
}
