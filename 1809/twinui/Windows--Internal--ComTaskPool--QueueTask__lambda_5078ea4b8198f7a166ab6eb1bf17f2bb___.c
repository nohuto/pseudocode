/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_5078ea4b8198f7a166ab6eb1bf17f2bb___ @ 0x1803E54F8
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_c4799b68e2f3faa5f31b432e515d7b65___ @ 0x1803E5914 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_c4799b68e2f3faa5f31b432e515d7b.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059EB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5078ea4b8198f7a166ab6eb1bf17f2bb_____lambda_5078ea4b8198f7a166ab6eb1bf17f2bb___ @ 0x1803E52B8 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_5078ea4b8198f.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_5078ea4b8198f7a166ab6eb1bf17f2bb___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4)
{
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_5078ea4b8198f7a166ab6eb1bf17f2bb_____lambda_5078ea4b8198f7a166ab6eb1bf17f2bb___(
         v11,
         a4);
  v7 = *v5;
  *v5 = 0LL;
  v8 = v11[0];
  if ( v11[0] )
  {
    v11[0] = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(
      v8,
      v6);
  }
  v9 = SHTaskPoolQueueTask(3LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
