/*
 * XREFs of ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z @ 0x1800A8E80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0d3e031b88eea1524c97144626e0133e_____lambda_0d3e031b88eea1524c97144626e0133e___ @ 0x1800A8F68 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0d3e031b88eea.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A9A70 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderMa.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIControlPanelVisibilityCondition@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800ACF60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIControlPanelVis.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPostBootReminder::Start(CPostBootReminder *this, __int64 a2, void **a3, unsigned int *a4)
{
  bool v4; // zf
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v6; // rbx
  __int64 *v7; // rax
  __int64 v8; // rdi
  DWORD CurrentThreadId; // eax
  int v10; // esi
  _QWORD v12[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0;
  v4 = this == (CPostBootReminder *)8;
  v5 = (volatile signed __int32 *)((char *)this - 8);
  v6 = v5;
  if ( !v4 )
  {
    _InterlockedIncrement(v5 + 7);
    v6 = v5;
  }
  v12[0] = v6;
  if ( v6 )
  {
    _InterlockedIncrement(v5 + 7);
    v6 = v5;
  }
  v12[1] = v5;
  v7 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0d3e031b88eea1524c97144626e0133e_____lambda_0d3e031b88eea1524c97144626e0133e___(
                    &v14,
                    v12,
                    a3);
  v8 = *v7;
  *v7 = 0LL;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IControlPanelVisibilityCondition>::Release();
  }
  CurrentThreadId = GetCurrentThreadId();
  v10 = SHTaskPoolQueueTask(3LL, 0LL, CurrentThreadId, 0LL, v8, 0LL);
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  if ( v12[0] )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(v12[0]);
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCB,
      (__int64)"shell\\shell32\\reminder.cpp",
      (const char *)(unsigned int)v10);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>::Release(v6);
  return (unsigned int)v10;
}
