/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___ @ 0x18020E468
 * Callers:
 *     ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18020F400 (-Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180051A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_____lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___ @ 0x18020E254 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d4e0fba6ede7.c)
 */

__int64 Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___()
{
  __int64 *v0; // rax
  volatile int *v1; // rdx
  __int64 v2; // rbx
  __int64 v3; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v5; // edi
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v0 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_____lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___(&v7);
  v2 = *v0;
  *v0 = 0LL;
  v3 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(v3, v1);
  }
  CurrentThreadId = GetCurrentThreadId();
  v5 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v2, 0LL);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  return v5;
}
