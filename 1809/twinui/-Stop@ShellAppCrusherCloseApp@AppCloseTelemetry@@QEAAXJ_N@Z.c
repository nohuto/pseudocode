/*
 * XREFs of ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x180014A9C
 * Callers:
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180014650 (-CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4.c)
 * Callees:
 *     ?zInternalStop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800081A4 (-zInternalStop@-$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsP.c)
 *     ?get@?$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z @ 0x180014B6C (-get@-$static_lazy@VAppCloselogging@@@details@wil@@QEAAPEAVAppCloselogging@@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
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
  char v32; // [rsp+50h] [rbp-B0h] BYREF
  int *v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  DWORD *v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  int *v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  _BYTE *v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  char v41; // [rsp+B0h] [rbp-50h] BYREF
  int *v42; // [rsp+D0h] [rbp-30h]
  __int64 v43; // [rsp+D8h] [rbp-28h]
  char v44[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v45; // [rsp+F0h] [rbp-10h]
  __int64 v46; // [rsp+F8h] [rbp-8h]
  char v47[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v48; // [rsp+110h] [rbp+10h]
  __int64 v49; // [rsp+118h] [rbp+18h]
  char v50[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v51; // [rsp+130h] [rbp+30h]
  __int64 v52; // [rsp+138h] [rbp+38h]
  char v53[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v54; // [rsp+150h] [rbp+50h]
  __int64 v55; // [rsp+158h] [rbp+58h]
  char v56[16]; // [rsp+160h] [rbp+60h] BYREF
  char v57[16]; // [rsp+170h] [rbp+70h] BYREF
  DWORD *v58; // [rsp+180h] [rbp+80h]
  __int64 v59; // [rsp+188h] [rbp+88h]
  char v60[16]; // [rsp+190h] [rbp+90h] BYREF
  char v61[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v62; // [rsp+1B0h] [rbp+B0h]
  __int64 v63; // [rsp+1B8h] [rbp+B8h]
  _BYTE *v64; // [rsp+1C0h] [rbp+C0h]
  __int64 v65; // [rsp+1C8h] [rbp+C8h]

  v3 = (int *)*((_QWORD *)this + 6);
  v7 = v3[19];
  if ( v7 < 0 && v7 == v3[21] )
    v8 = v3 + 20;
  else
    v8 = 0LL;
  wil::ActivityBase<AppCloselogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v10 = wil::details::static_lazy<AppCloselogging>::get(
          v9,
          lambda_3e26dcec44775d43d9dfc79dea49f939_::_lambda_invoker_cdecl_);
  if ( v8 )
  {
    if ( **(_DWORD **)(v10 + 8) <= 5u || !TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 8), 0x200000000000uLL) )
      goto LABEL_6;
    v12 = (const CHAR *)*((_QWORD *)v8 + 6);
    v29 = v8[1];
    v42 = &v29;
    v43 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v12);
    v13 = (const CHAR *)*((_QWORD *)v8 + 15);
    v45 = v8 + 14;
    v46 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v13);
    v14 = (const WCHAR *)*((_QWORD *)v8 + 2);
    v30 = *v8;
    v48 = &v30;
    v49 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v14);
    v15 = (const CHAR *)*((_QWORD *)v8 + 8);
    v31 = v8[6];
    v51 = &v31;
    v52 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v15);
    v16 = (const CHAR *)*((_QWORD *)v8 + 10);
    v26 = v8[18];
    v54 = &v26;
    v55 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v16);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v8 + 11));
    v17 = (const CHAR *)*((_QWORD *)v8 + 13);
    v27 = v8[24];
    v58 = &v27;
    v59 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v17);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)v8 + 14));
    v28 = a2;
    v62 = &v28;
    v18 = &unk_1804D977B;
    v63 = 4LL;
    v64 = v25;
    v20 = v19;
    v65 = 1LL;
    pData = (EVENT_DATA_DESCRIPTOR *)&v41;
    cData = 18;
  }
  else
  {
    v11 = *(const struct _TlgProvider_t **)(v10 + 8);
    if ( *(_DWORD *)v11 <= 5u || !TlgKeywordOn(*(TraceLoggingHProvider *)(v10 + 8), 0x200000000000uLL) )
      goto LABEL_6;
    v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v33 = &v28;
    v28 = v21;
    v34 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v36 = 4LL;
    v18 = &unk_1804D989F;
    v27 = CurrentThreadId;
    v20 = v11;
    v26 = a2;
    v35 = &v27;
    v37 = &v26;
    v39 = v25;
    pData = (EVENT_DATA_DESCRIPTOR *)&v32;
    cData = 6;
    v38 = 4LL;
    v40 = 1LL;
  }
  v25[0] = a3;
  TlgWrite(v20, v18, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_6:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((AppCloseTelemetry::ShellAppCrusherCloseApp *)((char *)this + 8));
}
