/*
 * XREFs of ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180334B20
 * Callers:
 *     ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z @ 0x180334400 (-StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z.c)
 *     ?StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAAXXZ @ 0x180336FA8 (-StartActivity@WindowArrangementMouseProcessingCritical@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAAXXZ @ 0x180337074 (-StartActivity@WindowArrangementMouseProcessingRelaxed@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ @ 0x180338B30 (-StartActivity@SnapAssistProcessing@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@SnapAssistTabletModeProcessing@CSnapComponentTelemetry@@QEAAXXZ @ 0x180338BFC (-StartActivity@SnapAssistTabletModeProcessing@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXXZ @ 0x18033BD20 (-StartActivity@WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@WindowArrangementHotkeyProcessing@CSnapComponentTelemetry@@QEAAXXZ @ 0x18033BDEC (-StartActivity@WindowArrangementHotkeyProcessing@CSnapComponentTelemetry@@QEAAXXZ.c)
 *     ?StartActivity@TMCPrompt@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x180373ADC (-StartActivity@TMCPrompt@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 *     ?StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXXZ @ 0x18037BDC0 (-StartActivity@TransitionCoordinationActivity@TransitionCoordinatorTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18003A8AC (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800423CC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     TraceLoggingProviderEnabled @ 0x180043358 (TraceLoggingProviderEnabled.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180129248 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?LockExclusive@?$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1803B3520 (-LockExclusive@-$ActivityBase@VSoftLandingLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0.c)
 */

void __fastcall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  void (__cdecl *v3)(); // rax
  __int64 v4; // rcx
  _QWORD *v5; // rax
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  wil::ActivityBase<SoftLandingLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(a1, &v6);
  v2 = *(_QWORD *)(a1 + 48);
  v3 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v5 = wil::details::static_lazy<WindowManagementLogging>::get(v4, v3);
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)v5[1], 5u, 0x200000000000uLL) )
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_QWORD *)(v2 + 8) = 0LL;
  *(_DWORD *)v2 = 1;
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
}
