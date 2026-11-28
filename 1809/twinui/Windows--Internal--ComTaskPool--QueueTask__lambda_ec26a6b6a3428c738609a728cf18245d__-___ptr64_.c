/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_ec26a6b6a3428c738609a728cf18245d__&___ptr64_ @ 0x1802A9B64
 * Callers:
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x1802B7514 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec26a6b6a3428c738609a728cf18245d__&___ptr64_::CTaskWrapper__lambda_ec26a6b6a3428c738609a728cf18245d__&___ptr64___lambda_ec26a6b6a3428c738609a728cf18245d__&___ptr64_ @ 0x1802A8AE0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_ec26a6b6a3428c738609a728cf18245d__-___ptr64.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_ec26a6b6a3428c738609a728cf18245d______ptr64_(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 *a4)
{
  unsigned int v4; // ebp
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  unsigned int v9; // edi

  v4 = dword_1805AF714;
  v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  if ( v7 )
    v8 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ec26a6b6a3428c738609a728cf18245d______ptr64_::CTaskWrapper__lambda_ec26a6b6a3428c738609a728cf18245d______ptr64___lambda_ec26a6b6a3428c738609a728cf18245d______ptr64_(
           v7,
           a4);
  v9 = SHTaskPoolQueueTask(3LL, a2, v4);
  if ( v8 )
    (*(void (__fastcall **)(_QWORD *))(*v8 + 16LL))(v8);
  return v9;
}
