/*
 * XREFs of Windows::Internal::ComTaskPool::QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___ @ 0x18040E924
 * Callers:
 *     ?s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x180410D80 (-s_LauncherVisibilityChangeCallback@CPrivacyUIController@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800461F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c_____lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___ @ 0x18040E70C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1936ee1ec3f3.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::QueueTask__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _BYTE *a4)
{
  __int64 *v5; // rax
  volatile int *v6; // rdx
  __int64 v7; // rbx
  __int64 v8; // rcx
  unsigned int v9; // edi
  __int64 v11[3]; // [rsp+30h] [rbp-18h] BYREF

  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1936ee1ec3f316f4d0b27eb181c6f1c_____lambda_e1936ee1ec3f316f4d0b27eb181c6f1c___(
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
  v9 = SHTaskPoolQueueTask(0LL, 2LL, a3);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return v9;
}
