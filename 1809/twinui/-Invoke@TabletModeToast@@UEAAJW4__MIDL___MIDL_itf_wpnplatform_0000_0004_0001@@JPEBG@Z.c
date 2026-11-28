/*
 * XREFs of ?Invoke@TabletModeToast@@UEAAJW4__MIDL___MIDL_itf_wpnplatform_0000_0004_0001@@JPEBG@Z @ 0x1803D3ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004D788 (--0-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??1?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18039549C (--1-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180395820 (-Destroy@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0I.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180398F54 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?StartActivity@TMCPrompt@TabletModeControllerTelemetry@@QEAAXHH@Z @ 0x1803D48FC (-StartActivity@TMCPrompt@TabletModeControllerTelemetry@@QEAAXHH@Z.c)
 */

__int64 __fastcall TabletModeToast::Invoke(__int64 a1, int a2)
{
  int v4; // edx
  _QWORD v6[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"TMCPrompt");
  v4 = *(_DWORD *)(a1 + 48);
  v6[0] = &TabletModeControllerTelemetry::TMCPrompt::`vftable';
  TabletModeControllerTelemetry::TMCPrompt::StartActivity((TabletModeControllerTelemetry::TMCPrompt *)v6, v4, a2);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v6,
    0);
  v6[0] = &TabletModeControllerTelemetry::TMCPrompt::`vftable';
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<WindowManagementLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
  return 0LL;
}
