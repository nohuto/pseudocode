/*
 * XREFs of ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z @ 0x1800186AC
 * Callers:
 *     ??$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeControllerTelemetry@@SA?AV01@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAI$$QEAPEBGAEA_N2@Z @ 0x18001636C (--$Start@AEAW4_TMCTRIGGER@@AEAW4_TABLETMODESTATE@@AEAIPEBGAEA_NAEAI@TMCSwitchMode@TabletModeCont.c)
 * Callees:
 *     ?zInternalStart@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180018820 (-zInternalStart@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x1800188A0 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F800 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?CensorAppID@SQM@@YAPEBGPEBG@Z @ 0x1800AF77C (-CensorAppID@SQM@@YAPEBGPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800B9D44 (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 *     _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void_(__cdecl_)(void) @ 0x180198AF0 (_lambda_f79d5b8d2c405e687024ad1f66b4c06d_--operator_void_(__cdecl_)(void).c)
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
  DWORD CurrentThreadId; // [rsp+38h] [rbp-A1h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-91h] BYREF
  void *v19; // [rsp+68h] [rbp-71h]
  int v20; // [rsp+70h] [rbp-69h]
  int v21; // [rsp+74h] [rbp-65h]
  DWORD *p_CurrentThreadId; // [rsp+78h] [rbp-61h]
  int v23; // [rsp+80h] [rbp-59h]
  int v24; // [rsp+84h] [rbp-55h]
  int *v25; // [rsp+88h] [rbp-51h]
  int v26; // [rsp+90h] [rbp-49h]
  int v27; // [rsp+94h] [rbp-45h]
  int *v28; // [rsp+98h] [rbp-41h]
  int v29; // [rsp+A0h] [rbp-39h]
  int v30; // [rsp+A4h] [rbp-35h]
  int *v31; // [rsp+A8h] [rbp-31h]
  int v32; // [rsp+B0h] [rbp-29h]
  int v33; // [rsp+B4h] [rbp-25h]
  _BYTE v34[16]; // [rsp+B8h] [rbp-21h] BYREF
  bool *v35; // [rsp+C8h] [rbp-11h]
  int v36; // [rsp+D0h] [rbp-9h]
  int v37; // [rsp+D4h] [rbp-5h]
  char *v38; // [rsp+D8h] [rbp-1h]
  int v39; // [rsp+E0h] [rbp+7h]
  int v40; // [rsp+E4h] [rbp+Bh]
  int v41; // [rsp+130h] [rbp+57h] BYREF
  int v42; // [rsp+138h] [rbp+5Fh] BYREF
  int v43; // [rsp+140h] [rbp+67h] BYREF

  v43 = a4;
  v42 = a3;
  v41 = a2;
  v7 = pszPath;
  wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart();
  v10 = lambda_f79d5b8d2c405e687024ad1f66b4c06d_::operator_void____cdecl___void_(v9);
  v12 = wil::details::static_lazy<WindowManagementLogging>::get(v11, v10);
  v13 = *(const struct _TlgProvider_t **)(v12 + 8);
  if ( *(_DWORD *)v13 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v12 + 8), 0x400000000000uLL) )
  {
    v21 = 0;
    v19 = &`LauncherDesktopProvider::Execute::StopActivity'::`28'::_TlgActivityPrivacyTag;
    v20 = 8;
    v24 = 0;
    v27 = 0;
    v30 = 0;
    v33 = 0;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v25 = &v41;
    v28 = &v42;
    v31 = &v43;
    v23 = 4;
    v26 = 4;
    v29 = 4;
    v32 = 4;
    v15 = (const WCHAR *)SQM::CensorAppID(v7, v14);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v34, v15);
    v37 = 0;
    v40 = 0;
    v38 = &a7;
    v35 = &a6;
    v36 = 1;
    v39 = 4;
    v16 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    TlgWrite(v13, &unk_180519FC6, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v16, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((TabletModeControllerTelemetry::TMCSwitchMode *)((char *)this + 8));
}
