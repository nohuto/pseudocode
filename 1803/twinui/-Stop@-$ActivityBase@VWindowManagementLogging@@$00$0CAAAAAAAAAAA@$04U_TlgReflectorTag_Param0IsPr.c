/*
 * XREFs of ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180337140
 * Callers:
 *     ?OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUtagRECT@@2@Z @ 0x180335F60 (-OnGetWindowArrangementRects@CShellSnapComponent@@UEAAJPEAUIApplicationView@@UtagPOINT@@IKKPEAUt.c)
 *     ?TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayout@@@Z @ 0x180339190 (-TriggerSnapAssistFromAppLayout@CSnapAssistControllerBase@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppL.c)
 *     ?TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIApplicationView@@@Z @ 0x1803392C0 (-TriggerSnapAssistFromApplicationArrangedNotification@CSnapAssistControllerBase@@UEAAJPEAUIAppli.c)
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18033B200 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 *     ?Invoke@TabletModeToast@@UEAAJW4__MIDL___MIDL_itf_wpnplatform_0000_0004_0001@@JPEBG@Z @ 0x180373000 (-Invoke@TabletModeToast@@UEAAJW4__MIDL___MIDL_itf_wpnplatform_0000_0004_0001@@JPEBG@Z.c)
 *     ?StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTelemetry@@@Z @ 0x18037C388 (-StopCoordination@TransitionCoordinator@@AEAAJW4StopCoordinationReason@TransitionCoordinatorTele.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003A8AC (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800423CC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1800FE10C (-SetStopResult@-$ActivityData@VMTCUILogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Activity.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180129248 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1803B3520 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
        __int64 a1,
        int a2)
{
  bool v4; // bl
  void (__cdecl *v5)(); // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  const struct _TlgProvider_t *v8; // rbx
  DWORD CurrentThreadId; // eax
  DWORD v10; // [rsp+38h] [rbp-9h] BYREF
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp-1h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp+7h] BYREF
  RTL_SRWLOCK **v13; // [rsp+68h] [rbp+27h]
  int v14; // [rsp+70h] [rbp+2Fh]
  int v15; // [rsp+74h] [rbp+33h]
  int *v16; // [rsp+78h] [rbp+37h]
  int v17; // [rsp+80h] [rbp+3Fh]
  int v18; // [rsp+84h] [rbp+43h]

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v11);
  v4 = wil::ActivityBase<MTCUILogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<MTCUILogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
         *(_QWORD *)(a1 + 48),
         a2,
         (int *)&v10);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v5 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
    v7 = wil::details::static_lazy<WindowManagementLogging>::get(v6, v5);
    v8 = (const struct _TlgProvider_t *)v7[1];
    if ( *(_DWORD *)v8 > 5u && TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x200000000000uLL) )
    {
      v15 = 0;
      LODWORD(v11) = a2;
      v14 = 4;
      v13 = &v11;
      CurrentThreadId = GetCurrentThreadId();
      v18 = 0;
      v10 = CurrentThreadId;
      v16 = (int *)&v10;
      v17 = 4;
      TlgWrite(v8, &unk_18048BAA4, (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL), 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
