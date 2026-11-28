/*
 * XREFs of ?StartActivity@_DoStartProjectingActivity@ProjectionManagerTelemetry@@QEAAXPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGKK@Z @ 0x18033A9F8
 * Callers:
 *     ?_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@PEBGW4GlomFlags@1@3PEAUIProjectionContext@@@Z @ 0x18033C784 (-_DoStartProjecting@CProjectionManager@@AEAAJPEAUIImmersiveApplication@@0PEAUIImmersiveMonitor@@.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007F90 (-zInternalStart@-$ActivityBase@VProjectionManagerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6AXXZ@Z @ 0x18004DE24 (-get@-$static_lazy@VProjectionManagerLogging@@@details@wil@@QEAAPEAVProjectionManagerLogging@@P6.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 */

void __fastcall ProjectionManagerTelemetry::_DoStartProjectingActivity::StartActivity(
        ProjectionManagerTelemetry::_DoStartProjectingActivity *this,
        struct IImmersiveApplication *a2,
        struct IImmersiveApplication *a3,
        struct IImmersiveMonitor *a4,
        LPCWSTR pwsz,
        char a6,
        char a7)
{
  __int64 v11; // rcx
  _QWORD *v12; // rax
  const struct _TlgProvider_t *v13; // rdi
  int v14; // r10d
  const GUID *v15; // rax
  __int64 v16; // r11
  DWORD CurrentThreadId; // [rsp+30h] [rbp-A1h] BYREF
  struct IImmersiveApplication *v18; // [rsp+38h] [rbp-99h] BYREF
  struct IImmersiveApplication *v19; // [rsp+40h] [rbp-91h] BYREF
  struct IImmersiveMonitor *v20; // [rsp+48h] [rbp-89h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-81h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-61h]
  int v23; // [rsp+78h] [rbp-59h]
  int v24; // [rsp+7Ch] [rbp-55h]
  struct IImmersiveApplication **v25; // [rsp+80h] [rbp-51h]
  int v26; // [rsp+88h] [rbp-49h]
  int v27; // [rsp+8Ch] [rbp-45h]
  struct IImmersiveApplication **v28; // [rsp+90h] [rbp-41h]
  int v29; // [rsp+98h] [rbp-39h]
  int v30; // [rsp+9Ch] [rbp-35h]
  struct IImmersiveMonitor **v31; // [rsp+A0h] [rbp-31h]
  int v32; // [rsp+A8h] [rbp-29h]
  int v33; // [rsp+ACh] [rbp-25h]
  _BYTE v34[16]; // [rsp+B0h] [rbp-21h] BYREF
  char *v35; // [rsp+C0h] [rbp-11h]
  int v36; // [rsp+C8h] [rbp-9h]
  int v37; // [rsp+CCh] [rbp-5h]
  char *v38; // [rsp+D0h] [rbp-1h]
  int v39; // [rsp+D8h] [rbp+7h]
  int v40; // [rsp+DCh] [rbp+Bh]

  wil::ActivityBase<ProjectionManagerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v12 = wil::details::static_lazy<ProjectionManagerLogging>::get(
          v11,
          (void (__cdecl *)())lambda_f91caad204f685e449df192ad7a6bc04_::_lambda_invoker_cdecl_);
  v13 = (const struct _TlgProvider_t *)v12[1];
  if ( *(_DWORD *)v13 > 5u && TlgKeywordOn((TraceLoggingHProvider)v12[1], 0x200000000000uLL) )
  {
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v33 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v23 = 4;
    v25 = &v18;
    v28 = &v19;
    v31 = &v20;
    v18 = a2;
    v26 = 8;
    v19 = a3;
    v29 = 8;
    v20 = a4;
    v32 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, pwsz);
    v37 = 0;
    v40 = 0;
    v38 = &a7;
    v35 = &a6;
    v36 = v14;
    v39 = v14;
    v15 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v13, &unk_1804F3368, (LPCGUID)(v16 + *((_QWORD *)this + 6)), v15, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ProjectionManagerTelemetry::_DoStartProjectingActivity *)((char *)this + 8));
}
