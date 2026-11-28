/*
 * XREFs of ?Execute@CPenWorkspaceExperienceManager@@UEAAJPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1801F4DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExperienceManager@Experience@Shell@Internal@Windows@@UILightDismissNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@UIClosable@Foundation@8@UIActiveZBandNotificationForMonitor@@UIImmersiveMonitorNotification@@UINotesManagerCallback@@UIPendingLaunch@Private@System@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008C100 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIPenWorkspaceExpe.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B6898 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ @ 0x180111B68 (-IncrementStrongReference@StrongReference@Details@WRL@Microsoft@@QEAAKXZ.c)
 *     ??$MakeAsyncOperationHelper@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAV?$AsyncCallbackBase@V?$CBasicResult@E$0A@@Internal@Windows@@@01@@Z @ 0x18013E2D8 (--$MakeAsyncOperationHelper@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@@In.c)
 *     Windows::Internal::COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_3a709ef70456787f89f7645ff6051c42___ @ 0x1801EDF58 (Windows--Internal--COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows--Inte.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPenWorkspaceExperienceManager::Execute(__int64 a1, volatile int *a2)
{
  __int64 v3; // rbx
  int v4; // r10d
  signed __int64 v5; // rax
  signed __int64 v6; // rtt
  signed __int64 v7; // rax
  signed __int64 v8; // rtt
  __int64 v9; // rax
  int v10; // edi
  __int64 v11; // rcx
  _DWORD v13[6]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  __int64 v15; // [rsp+60h] [rbp+20h]
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF
  __int64 v17; // [rsp+78h] [rbp+38h]

  v3 = a1 - 72;
  v15 = a1 - 72;
  v4 = 0x7FFFFFFF;
  if ( a1 != 72 )
  {
    v5 = *(_QWORD *)(v3 + 88);
    while ( v5 >= 0 )
    {
      if ( (_DWORD)v5 != 0x7FFFFFFF )
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 88), v5 + 1, v5);
        if ( v6 != v5 )
          continue;
      }
      goto LABEL_8;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v5 + 16), a2);
LABEL_8:
    v3 = v15;
  }
  v16 = v3;
  if ( v3 )
  {
    v7 = *(_QWORD *)(v3 + 88);
    while ( v7 >= 0 )
    {
      if ( (_DWORD)v7 != v4 )
      {
        v8 = v7;
        v7 = _InterlockedCompareExchange64((volatile signed __int64 *)(v3 + 88), v7 + 1, v7);
        if ( v8 != v7 )
          continue;
      }
      goto LABEL_16;
    }
    Microsoft::WRL::Details::StrongReference::IncrementStrongReference((Microsoft::WRL::Details *)(2 * v7 + 16), a2);
LABEL_16:
    v3 = v15;
  }
  v13[0] = 3;
  v13[1] = 128;
  v13[2] = 0;
  v9 = (__int64)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v17 = v9;
  if ( v9 )
    v9 = Windows::Internal::COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_3a709ef70456787f89f7645ff6051c42__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_3a709ef70456787f89f7645ff6051c42___(
           v9,
           &v16);
  v10 = Windows::Internal::MakeAsyncOperationHelper<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler>(
          (__int64)v13,
          (__int64 *)a2,
          1u,
          v9);
  v11 = v16;
  if ( v16 )
  {
    v16 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release(v11);
  }
  if ( v10 >= 0 )
    v10 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x985,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
      (const char *)(unsigned int)v10);
  if ( v3 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IPenWorkspaceExperienceManager,ILightDismissNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,IActiveZBandNotificationForMonitor,IImmersiveMonitorNotification,INotesManagerCallback,Windows::System::Private::IPendingLaunch>::Release(v3);
  return (unsigned int)v10;
}
