/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_0771e35964b02190cd3d512af3973231___ @ 0x1803E5708
 * Callers:
 *     ?ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803E6060 (-ApplicationChanged@CPrivacyUIController@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEA.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0771e35964b02190cd3d512af3973231___::CTaskWrapper__lambda_0771e35964b02190cd3d512af3973231_____lambda_0771e35964b02190cd3d512af3973231___ @ 0x1803E5240 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0771e35964b02190cd3d512af3973231___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_0771e35964b02190cd3d512af3973231___(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // edi

  v5 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = 0LL;
  if ( v5 )
    v6 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0771e35964b02190cd3d512af3973231___::CTaskWrapper__lambda_0771e35964b02190cd3d512af3973231_____lambda_0771e35964b02190cd3d512af3973231___(
           v5,
           a4);
  CurrentThreadId = GetCurrentThreadId();
  v8 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId);
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  return v8;
}
