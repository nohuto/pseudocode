/*
 * XREFs of ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x18000FE24
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x18000F9D0 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180007284 (-zInternalStop@-$ActivityBase@VSoftLandingLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z @ 0x18000FEF4 (-get@-$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall AppCloseTelemetry::ShellAppCrusherCloseApp::Stop(
        AppCloseTelemetry::ShellAppCrusherCloseApp *this,
        int a2,
        char a3)
{
  int *v3; // rdi
  int v7; // eax
  int *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rax
  const struct _TlgProvider_t *v11; // rdi
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const WCHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const void *v18; // rdx
  const struct _TlgProvider_t *v19; // r10
  const struct _TlgProvider_t *v20; // rcx
  int v21; // ecx
  DWORD CurrentThreadId; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  _BYTE v25[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  DWORD v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h] BYREF
  int v29; // [rsp+40h] [rbp-C0h] BYREF
  int v30; // [rsp+44h] [rbp-BCh] BYREF
  int v31; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  char v33; // [rsp+60h] [rbp-A0h] BYREF
  double *v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  int *v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h]
  DWORD *v38; // [rsp+A0h] [rbp-60h]
  __int64 v39; // [rsp+A8h] [rbp-58h]
  int *v40; // [rsp+B0h] [rbp-50h]
  __int64 v41; // [rsp+B8h] [rbp-48h]
  _BYTE *v42; // [rsp+C0h] [rbp-40h]
  __int64 v43; // [rsp+C8h] [rbp-38h]
  char v44; // [rsp+D0h] [rbp-30h] BYREF
  double *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  __int64 *v47; // [rsp+100h] [rbp+0h]
  __int64 v48; // [rsp+108h] [rbp+8h]
  int *v49; // [rsp+110h] [rbp+10h]
  __int64 v50; // [rsp+118h] [rbp+18h]
  char v51[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v52; // [rsp+130h] [rbp+30h]
  __int64 v53; // [rsp+138h] [rbp+38h]
  char v54[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v55; // [rsp+150h] [rbp+50h]
  __int64 v56; // [rsp+158h] [rbp+58h]
  char v57[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v58; // [rsp+170h] [rbp+70h]
  __int64 v59; // [rsp+178h] [rbp+78h]
  char v60[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v61; // [rsp+190h] [rbp+90h]
  __int64 v62; // [rsp+198h] [rbp+98h]
  char v63[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v64[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  DWORD *v65; // [rsp+1C0h] [rbp+C0h]
  __int64 v66; // [rsp+1C8h] [rbp+C8h]
  char v67[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v68[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  int *v69; // [rsp+1F0h] [rbp+F0h]
  __int64 v70; // [rsp+1F8h] [rbp+F8h]
  _BYTE *v71; // [rsp+200h] [rbp+100h]
  __int64 v72; // [rsp+208h] [rbp+108h]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<SoftLandingLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v10 = wil::details::static_lazy<AppCloselogging>::get(
          v9,
          lambda_3e26dcec44775d43d9dfc79dea49f939_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    if ( **(_DWORD **)(v10 + 8) <= 5u || !TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 8), 0x200000000000uLL) )
      goto LABEL_6;
    v12 = (const CHAR *)*((_QWORD *)v8 + 6);
    v45 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v46 = 8LL;
    v47 = &v32;
    v29 = v8[1];
    v49 = &v29;
    v32 = 0x1000000LL;
    v48 = 8LL;
    v50 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v12);
    v13 = (const CHAR *)*((_QWORD *)v8 + 15);
    v52 = v8 + 14;
    v53 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v13);
    v14 = (const WCHAR *)*((_QWORD *)v8 + 2);
    v30 = *v8;
    v55 = &v30;
    v56 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, v14);
    v15 = (const CHAR *)*((_QWORD *)v8 + 8);
    v31 = v8[6];
    v58 = &v31;
    v59 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v15);
    v16 = (const CHAR *)*((_QWORD *)v8 + 10);
    v26 = v8[18];
    v61 = &v26;
    v62 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v16);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, *((LPCWSTR *)v8 + 11));
    v17 = (const CHAR *)*((_QWORD *)v8 + 13);
    v27 = v8[24];
    v65 = &v27;
    v66 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v67, v17);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, *((LPCWSTR *)v8 + 14));
    v28 = a2;
    v69 = &v28;
    v18 = &unk_1804F704B;
    v70 = 4LL;
    v71 = v25;
    v20 = v19;
    v72 = 1LL;
    pData = (EVENT_DATA_DESCRIPTOR *)&v44;
    cData = 20;
  }
  else
  {
    v11 = *(const struct _TlgProvider_t **)(v10 + 8);
    if ( *(_DWORD *)v11 <= 5u || !TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 8), 0x200000000000uLL) )
      goto LABEL_6;
    v35 = 8LL;
    v34 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v36 = &v28;
    v28 = v21;
    v37 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v39 = 4LL;
    v18 = &unk_1804F718F;
    v27 = CurrentThreadId;
    v20 = v11;
    v26 = a2;
    v38 = &v27;
    v40 = &v26;
    v42 = v25;
    pData = (EVENT_DATA_DESCRIPTOR *)&v33;
    cData = 7;
    v41 = 4LL;
    v43 = 1LL;
  }
  v25[0] = a3;
  TlgWrite(v20, v18, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_6:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AppCloseTelemetry::ShellAppCrusherCloseApp *)((char *)this + 8));
}
