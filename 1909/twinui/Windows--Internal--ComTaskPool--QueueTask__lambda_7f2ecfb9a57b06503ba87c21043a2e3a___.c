/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___ @ 0x18030B0F8
 * Callers:
 *     ?ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyStore@@@Z @ 0x18030E64C (-ScheduleThumbnailDownload@@YAXPEAUIBindCtx@@PEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEAUIPropertyS.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___::CTaskWrapper__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_____lambda_7f2ecfb9a57b06503ba87c21043a2e3a___ @ 0x18030AC88 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  DWORD CurrentThreadId; // eax
  unsigned int v6; // edi

  v3 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 0LL;
  if ( v3 )
    v4 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___::CTaskWrapper__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_____lambda_7f2ecfb9a57b06503ba87c21043a2e3a___(
           v3,
           a2);
  CurrentThreadId = GetCurrentThreadId();
  v6 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  return v6;
}
