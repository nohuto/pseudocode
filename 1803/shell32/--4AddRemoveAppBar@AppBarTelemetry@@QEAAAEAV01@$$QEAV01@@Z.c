/*
 * XREFs of ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801E3F80
 * Callers:
 *     SHAppBarMessage @ 0x1801E4BC0 (SHAppBarMessage.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1801E3B68 (--0-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 *     ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x1801E3D88 (--1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ.c)
 *     ??4?$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801E3DB0 (--4-$ActivityBase@VTaskbarLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@.c)
 */

__int64 __fastcall AppBarTelemetry::AddRemoveAppBar::operator=(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    a1,
    *(_DWORD *)(a1 + 32) != 0);
  v5[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
  wil::ActivityBase<TaskbarLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (_QWORD *)a1,
    a2);
  AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v5);
  return a1;
}
