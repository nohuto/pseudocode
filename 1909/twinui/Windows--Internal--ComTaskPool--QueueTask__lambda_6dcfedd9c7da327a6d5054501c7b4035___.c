/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_6dcfedd9c7da327a6d5054501c7b4035___ @ 0x180234058
 * Callers:
 *     ?_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV?$ComPtr@UIStringFeedbackItem@Feedback@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x180236504 (-_NotifyCaptureProcessed@StringFeedbackEngineInternal@@AEAAXV-$ComPtr@UIStringFeedbackItem@Feedb.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035_____lambda_6dcfedd9c7da327a6d5054501c7b4035___ @ 0x18023389C (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_6dcfedd9c7da327a6d5054501c7b4035___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v4; // rbx
  _QWORD *v7; // rax
  unsigned int v8; // edi

  v4 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035___::CTaskWrapper__lambda_6dcfedd9c7da327a6d5054501c7b4035_____lambda_6dcfedd9c7da327a6d5054501c7b4035___(
           v7,
           a4);
  v8 = SHTaskPoolQueueTask(0LL, 2LL, a3);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v8;
}
