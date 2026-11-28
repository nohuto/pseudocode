/*
 * XREFs of ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x1803711E8
 * Callers:
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x18036E648 (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021338 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800423CC (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180057318 (-zInternalRelatedId@-$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04U_TlgRefle.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x180065C18 (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180129248 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18012DBEC (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_.c)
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
  void (__cdecl *v9)(); // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  const struct _TlgProvider_t *v12; // rdi
  const unsigned __int16 *v13; // rdx
  const WCHAR *v14; // rax
  const GUID *v15; // rax
  DWORD CurrentThreadId; // [rsp+38h] [rbp-91h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-81h] BYREF
  DWORD *p_CurrentThreadId; // [rsp+68h] [rbp-61h]
  int v19; // [rsp+70h] [rbp-59h]
  int v20; // [rsp+74h] [rbp-55h]
  int *v21; // [rsp+78h] [rbp-51h]
  int v22; // [rsp+80h] [rbp-49h]
  int v23; // [rsp+84h] [rbp-45h]
  int *v24; // [rsp+88h] [rbp-41h]
  int v25; // [rsp+90h] [rbp-39h]
  int v26; // [rsp+94h] [rbp-35h]
  int *v27; // [rsp+98h] [rbp-31h]
  int v28; // [rsp+A0h] [rbp-29h]
  int v29; // [rsp+A4h] [rbp-25h]
  _BYTE v30[16]; // [rsp+A8h] [rbp-21h] BYREF
  bool *v31; // [rsp+B8h] [rbp-11h]
  int v32; // [rsp+C0h] [rbp-9h]
  int v33; // [rsp+C4h] [rbp-5h]
  char *v34; // [rsp+C8h] [rbp-1h]
  int v35; // [rsp+D0h] [rbp+7h]
  int v36; // [rsp+D4h] [rbp+Bh]
  int v37; // [rsp+120h] [rbp+57h] BYREF
  int v38; // [rsp+128h] [rbp+5Fh] BYREF
  int v39; // [rsp+130h] [rbp+67h] BYREF

  v39 = a4;
  v38 = a3;
  v37 = a2;
  v7 = pszPath;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)this);
  v9 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_();
  v11 = wil::details::static_lazy<WindowManagementLogging>::get(v10, v9);
  v12 = (const struct _TlgProvider_t *)v11[1];
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn((TraceLoggingHProvider)v11[1], 0x400000000000uLL) )
  {
    v20 = 0;
    v23 = 0;
    v26 = 0;
    v29 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v21 = &v37;
    v24 = &v38;
    v27 = &v39;
    v19 = 4;
    v22 = 4;
    v25 = 4;
    v28 = 4;
    v14 = (const WCHAR *)SQM::CensorAppID(v7, v13);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v30, v14);
    v33 = 0;
    v36 = 0;
    v34 = &a7;
    v31 = &a6;
    v32 = 1;
    v35 = 4;
    v15 = (const GUID *)wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v12, &unk_1804A0523, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v15, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((TabletModeControllerTelemetry::TMCSwitchMode *)((char *)this + 8));
}
