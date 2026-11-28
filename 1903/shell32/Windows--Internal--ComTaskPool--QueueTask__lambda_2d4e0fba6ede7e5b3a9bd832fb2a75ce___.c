/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___ @ 0x18020EE88
 * Callers:
 *     ?Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x18020FE20 (-Activate@LowDiskNotificationActivationCallback@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIControlPanelVisibilityCondition@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ACF60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIControlPanelVis.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_____lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___ @ 0x18020EC74 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2d4e0fba6ede7.c)
 */

__int64 Windows::Internal::ComTaskPool::QueueTask__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___()
{
  volatile signed __int32 **v0; // rax
  volatile signed __int32 *v1; // rbx
  volatile signed __int32 *v2; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v4; // edi
  volatile signed __int32 *v6; // [rsp+50h] [rbp+18h] BYREF

  v0 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce_____lambda_2d4e0fba6ede7e5b3a9bd832fb2a75ce___(&v6);
  v1 = *v0;
  *v0 = 0LL;
  v2 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IControlPanelVisibilityCondition>::Release(v2);
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v1, 0LL);
  if ( v1 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 16LL))(v1);
  return v4;
}
