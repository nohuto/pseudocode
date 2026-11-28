/*
 * XREFs of ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x18004E188
 * Callers:
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x1800288F4 (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048758 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18004E358 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x18004E5FC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x18009BE04 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800A6578 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x18017A4A4 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 */

void __fastcall TabletModeControllerTelemetry::TMCSwitchMode::StartActivity(
        TabletModeControllerTelemetry::TMCSwitchMode *this,
        int a2,
        int a3,
        int a4,
        LPCWSTR pszPath,
        bool a6,
        char a7)
{
  const WCHAR *v7; // rsi
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  const struct _TlgProvider_t *v13; // rdi
  const unsigned __int16 *v14; // rdx
  const WCHAR *v15; // rax
  const GUID *v16; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-91h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-81h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+68h] [rbp-61h]
  int v20; // [rsp+70h] [rbp-59h]
  int v21; // [rsp+74h] [rbp-55h]
  int *v22; // [rsp+78h] [rbp-51h]
  int v23; // [rsp+80h] [rbp-49h]
  int v24; // [rsp+84h] [rbp-45h]
  int *v25; // [rsp+88h] [rbp-41h]
  int v26; // [rsp+90h] [rbp-39h]
  int v27; // [rsp+94h] [rbp-35h]
  int *v28; // [rsp+98h] [rbp-31h]
  int v29; // [rsp+A0h] [rbp-29h]
  int v30; // [rsp+A4h] [rbp-25h]
  _BYTE v31[16]; // [rsp+A8h] [rbp-21h] BYREF
  bool *v32; // [rsp+B8h] [rbp-11h]
  int v33; // [rsp+C0h] [rbp-9h]
  int v34; // [rsp+C4h] [rbp-5h]
  char *v35; // [rsp+C8h] [rbp-1h]
  int v36; // [rsp+D0h] [rbp+7h]
  int v37; // [rsp+D4h] [rbp+Bh]
  int v38; // [rsp+120h] [rbp+57h] BYREF
  int v39; // [rsp+128h] [rbp+5Fh] BYREF
  int v40; // [rsp+130h] [rbp+67h] BYREF

  v40 = a4;
  v39 = a3;
  v38 = a2;
  v7 = pszPath;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v10 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_(v9);
  v12 = wil::details::static_lazy<WindowManagementLogging>::get(v11, v10);
  v13 = *(const struct _TlgProvider_t **)(v12 + 8);
  if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 8), 0x400000000000uLL) )
  {
    v21 = 0;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v22 = &v38;
    v25 = &v39;
    v28 = &v40;
    v20 = 4;
    v23 = 4;
    v26 = 4;
    v29 = 4;
    v15 = (const WCHAR *)SQM::CensorAppID(v7, v14);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, v15);
    v34 = 0;
    v37 = 0;
    v35 = &a7;
    v32 = &a6;
    v33 = 1;
    v36 = 4;
    v16 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v13, &unk_1804F8336, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v16, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((TabletModeControllerTelemetry::TMCSwitchMode *)((char *)this + 8));
}
