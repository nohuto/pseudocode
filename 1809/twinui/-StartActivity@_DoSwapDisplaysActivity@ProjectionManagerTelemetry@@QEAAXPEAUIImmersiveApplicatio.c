/*
 * XREFs of ?StartActivity@_DoSwapDisplaysActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@KK@Z @ 0x18033ACE4
 * Callers:
 *     ?_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4GlomFlags@1@2@Z @ 0x18033D3D8 (-_DoSwapDisplays@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@W4G.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007F90 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x18004DE24 (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoSwapDisplaysActivity::StartActivity(
        ProjectionManagerTelemetry::_DoSwapDisplaysActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        char a5,
        char a6)
{
  __int64 v10; // rcx
  _QWORD *v11; // rax
  const struct _TlgProvider_t *v12; // rdi
  const GUID *v13; // rax
  __int64 cData; // rdx
  DWORD CurrentThreadId; // [rsp+38h] [rbp-79h] BYREF
  struct IImmersiveApplication *v16; // [rsp+40h] [rbp-71h] BYREF
  struct IImmersiveApplication *v17; // [rsp+48h] [rbp-69h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+50h] [rbp-61h] BYREF
  _BYTE pData[32]; // [rsp+58h] [rbp-59h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+78h] [rbp-39h]
  int v21; // [rsp+80h] [rbp-31h]
  int v22; // [rsp+84h] [rbp-2Dh]
  struct IImmersiveApplication **v23; // [rsp+88h] [rbp-29h]
  int v24; // [rsp+90h] [rbp-21h]
  int v25; // [rsp+94h] [rbp-1Dh]
  struct IImmersiveApplication **v26; // [rsp+98h] [rbp-19h]
  int v27; // [rsp+A0h] [rbp-11h]
  int v28; // [rsp+A4h] [rbp-Dh]
  struct IImmersiveMonitor **v29; // [rsp+A8h] [rbp-9h]
  int v30; // [rsp+B0h] [rbp-1h]
  int v31; // [rsp+B4h] [rbp+3h]
  char *v32; // [rsp+B8h] [rbp+7h]
  int v33; // [rsp+C0h] [rbp+Fh]
  int v34; // [rsp+C4h] [rbp+13h]
  char *v35; // [rsp+C8h] [rbp+17h]
  int v36; // [rsp+D0h] [rbp+1Fh]
  int v37; // [rsp+D4h] [rbp+23h]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v11 = wil::details::static_lazy<ProjectionManagerLogging>::get(
          v10,
          (void (__cdecl *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  v12 = (const struct _TlgProvider_t *)v11[1];
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x200000000000uLL) )
  {
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v31 = 0;
    v34 = 0;
    v37 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v23 = &v16;
    v26 = &v17;
    v29 = &v18;
    v32 = &a5;
    v35 = &a6;
    v21 = 4;
    v16 = a2;
    v24 = 8;
    v17 = a3;
    v27 = 8;
    v18 = a4;
    v30 = 8;
    v33 = 4;
    v36 = 4;
    v13 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_1804F33FE, (LPCGUID)(cData + *((_QWORD *)this + 6)), v13, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ProjectionManagerTelemetry::_DoSwapDisplaysActivity *)((char *)this + 8));
}
