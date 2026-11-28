/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_a574ebe487f7062c766c6a425ef2d3ee___ @ 0x180223AF4
 * Callers:
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x1802245B4 (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a574ebe487f7062c766c6a425ef2d3ee___::CTaskWrapper__lambda_a574ebe487f7062c766c6a425ef2d3ee_____lambda_a574ebe487f7062c766c6a425ef2d3ee___ @ 0x180223A50 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a574ebe487f7062c766c6a425ef2d3ee___--CTaskW.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_a574ebe487f7062c766c6a425ef2d3ee___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4)
{
  void *v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi

  v6 = operator new(0x170uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = 0LL;
  if ( v6 )
    v7 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a574ebe487f7062c766c6a425ef2d3ee___::CTaskWrapper__lambda_a574ebe487f7062c766c6a425ef2d3ee_____lambda_a574ebe487f7062c766c6a425ef2d3ee___(
           (__int64)v6,
           a4);
  v8 = SHTaskPoolQueueTask(0LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v8;
}
