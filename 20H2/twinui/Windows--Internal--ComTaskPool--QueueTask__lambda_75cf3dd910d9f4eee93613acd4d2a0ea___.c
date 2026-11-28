/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___ @ 0x1803D5E68
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3ff4___ @ 0x1803D611C (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_19fd8bb47ba0b1d2d77b59749feb3f.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180060E60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75cf3dd910d9f4eee93613acd4d2a0ea_____lambda_75cf3dd910d9f4eee93613acd4d2a0ea___ @ 0x1803D5C28 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_75cf3dd910d9f.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_75cf3dd910d9f4eee93613acd4d2a0ea___(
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

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_75cf3dd910d9f4eee93613acd4d2a0ea_____lambda_75cf3dd910d9f4eee93613acd4d2a0ea___(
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
