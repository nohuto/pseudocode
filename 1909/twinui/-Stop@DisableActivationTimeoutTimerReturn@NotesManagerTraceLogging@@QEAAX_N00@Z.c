/*
 * XREFs of ?Stop@DisableActivationTimeoutTimerReturn@NotesManagerTraceLogging@@QEAAX_N00@Z @ 0x1802E8010
 * Callers:
 *     ?_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802FC2DC (-_HandleDisableActivationTimeoutPolicyTimerReturn@NotesManager@@AEAAJPEAUIViewWrapper@ViewManage.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn::Stop(
        NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *this,
        char a2,
        char a3,
        char a4)
{
  int *v4; // rdi
  int v6; // eax
  int *v7; // rdi
  __int64 v8; // rcx
  _QWORD *v9; // rax
  const CHAR *v10; // rdx
  const CHAR *v11; // rdx
  const WCHAR *v12; // rdx
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  DWORD v16; // ecx
  const CHAR *v17; // rdx
  TraceLoggingHProvider v18; // r10
  const struct _TlgProvider_t *v19; // rdi
  int v20; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v22; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  int v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v29; // [rsp+58h] [rbp-B0h] BYREF
  char v30[32]; // [rsp+68h] [rbp-A0h] BYREF
  double *v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h]
  int *v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  DWORD *v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  char *v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  char *v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  char *v41; // [rsp+D8h] [rbp-30h]
  __int64 v42; // [rsp+E0h] [rbp-28h]
  char pData[32]; // [rsp+E8h] [rbp-20h] BYREF
  double *v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]
  __int64 *v46; // [rsp+118h] [rbp+10h]
  __int64 v47; // [rsp+120h] [rbp+18h]
  int *v48; // [rsp+128h] [rbp+20h]
  __int64 v49; // [rsp+130h] [rbp+28h]
  char v50[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v51; // [rsp+148h] [rbp+40h]
  __int64 v52; // [rsp+150h] [rbp+48h]
  char v53[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v54; // [rsp+168h] [rbp+60h]
  __int64 v55; // [rsp+170h] [rbp+68h]
  char v56[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v57; // [rsp+188h] [rbp+80h]
  __int64 v58; // [rsp+190h] [rbp+88h]
  char v59[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v60; // [rsp+1A8h] [rbp+A0h]
  __int64 v61; // [rsp+1B0h] [rbp+A8h]
  char v62[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  char v63[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  __int64 *v64; // [rsp+1D8h] [rbp+D0h]
  __int64 v65; // [rsp+1E0h] [rbp+D8h]
  char v66[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  char v67[16]; // [rsp+1F8h] [rbp+F0h] BYREF
  DWORD *v68; // [rsp+208h] [rbp+100h]
  __int64 v69; // [rsp+210h] [rbp+108h]
  int *v70; // [rsp+218h] [rbp+110h]
  __int64 v71; // [rsp+220h] [rbp+118h]
  char v72[16]; // [rsp+228h] [rbp+120h] BYREF
  char *v73; // [rsp+238h] [rbp+130h]
  __int64 v74; // [rsp+240h] [rbp+138h]
  char *v75; // [rsp+248h] [rbp+140h]
  __int64 v76; // [rsp+250h] [rbp+148h]
  char *v77; // [rsp+258h] [rbp+150h]
  __int64 v78; // [rsp+260h] [rbp+158h]
  char v79; // [rsp+2B0h] [rbp+1A8h] BYREF
  char v80; // [rsp+2B8h] [rbp+1B0h] BYREF
  char v81; // [rsp+2C0h] [rbp+1B8h] BYREF

  v81 = a4;
  v80 = a3;
  v79 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  v6 = v4[19];
  if ( v6 < 0 && v6 == v4[21] )
    v7 = v4 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v9 = wil::details::static_lazy<NotesManagerLogging>::get(
         v8,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( *(_DWORD *)v9[1] > 5u )
    {
      v10 = (const CHAR *)*((_QWORD *)v7 + 6);
      v44 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v45 = 8LL;
      v46 = &v29;
      v24 = v7[1];
      v48 = &v24;
      v29 = 0x1000000LL;
      v47 = 8LL;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v10);
      v11 = (const CHAR *)*((_QWORD *)v7 + 15);
      v51 = v7 + 14;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v11);
      v12 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v25 = *v7;
      v54 = &v25;
      v55 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, v12);
      v13 = (const CHAR *)*((_QWORD *)v7 + 8);
      v26 = v7[6];
      v57 = &v26;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v13);
      v14 = (const CHAR *)*((_QWORD *)v7 + 10);
      v27 = v7[18];
      v60 = &v27;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCWSTR *)v7 + 11));
      v15 = (const CHAR *)*((_QWORD *)v7 + 13);
      LODWORD(v28) = v7[24];
      v64 = &v28;
      v65 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCWSTR *)v7 + 14));
      v16 = v7[2];
      v17 = (const CHAR *)*((_QWORD *)v7 + 5);
      v68 = &v22;
      v23 = v7[15];
      v22 = v16;
      v70 = &v23;
      v69 = 4LL;
      v71 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v72, v17);
      v74 = 1LL;
      v73 = &v79;
      v75 = &v80;
      v77 = &v81;
      v76 = 1LL;
      v78 = 1LL;
      TlgWrite(v18, &unk_1805071AD, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x18u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v19 = (const struct _TlgProvider_t *)v9[1];
    if ( *(_DWORD *)v19 > 5u )
    {
      v32 = 8LL;
      v31 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v20 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v33 = &v23;
      v23 = v20;
      v34 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v36 = 4LL;
      v22 = CurrentThreadId;
      v39 = &v80;
      v35 = &v22;
      v41 = &v81;
      v37 = &v79;
      v38 = 1LL;
      v40 = 1LL;
      v42 = 1LL;
      TlgWrite(v19, &unk_180507121, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::DisableActivationTimeoutTimerReturn *)((char *)this + 8));
}
