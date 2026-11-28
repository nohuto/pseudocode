/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_b7902f83b670cf70752dd1fb6910730c___ @ 0x1803E5600
 * Callers:
 *     CPrivacyUIController::_TryAcquireLockAndExecuteOrRunLater__lambda_4f1e12eb591a67bed2718467b7f0f72c___ @ 0x1803E5858 (CPrivacyUIController--_TryAcquireLockAndExecuteOrRunLater__lambda_4f1e12eb591a67bed2718467b7f0f7.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059EB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b7902f83b670cf70752dd1fb6910730c_____lambda_b7902f83b670cf70752dd1fb6910730c___ @ 0x1803E53D4 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b7902f83b670c.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_b7902f83b670cf70752dd1fb6910730c___(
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

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b7902f83b670cf70752dd1fb6910730c_____lambda_b7902f83b670cf70752dd1fb6910730c___(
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
