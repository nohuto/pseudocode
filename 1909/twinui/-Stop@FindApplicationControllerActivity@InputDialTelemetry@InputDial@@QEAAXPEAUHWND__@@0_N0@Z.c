/*
 * XREFs of ?Stop@FindApplicationControllerActivity@InputDialTelemetry@InputDial@@QEAAXPEAUHWND__@@0_N0@Z @ 0x18027BC30
 * Callers:
 *     _lambda_0676b7c7619c529295674955ce9b6082_::operator() @ 0x180276368 (_lambda_0676b7c7619c529295674955ce9b6082_--operator().c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x18003DB00 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall InputDial::InputDialTelemetry::FindApplicationControllerActivity::Stop(
        InputDial::InputDialTelemetry::FindApplicationControllerActivity *this,
        HWND a2,
        HWND a3,
        char a4,
        HWND a5)
{
  int *v5; // rsi
  int v9; // eax
  int *v10; // rsi
  __int64 v11; // rcx
  _QWORD *v12; // rax
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const WCHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  DWORD v19; // ecx
  const CHAR *v20; // rdx
  const void *v21; // rdx
  const struct _TlgProvider_t *v22; // r10
  const struct _TlgProvider_t *v23; // rcx
  const struct _TlgProvider_t *v24; // rsi
  __int64 v25; // rax
  int v26; // ecx
  DWORD CurrentThreadId; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  DWORD v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  int v35; // [rsp+48h] [rbp-B8h] BYREF
  HWND v36; // [rsp+50h] [rbp-B0h] BYREF
  HWND v37; // [rsp+58h] [rbp-A8h] BYREF
  HWND v38; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+68h] [rbp-98h] BYREF
  char pData[32]; // [rsp+70h] [rbp-90h] BYREF
  double *v41; // [rsp+90h] [rbp-70h]
  __int64 v42; // [rsp+98h] [rbp-68h]
  __int64 *v43; // [rsp+A0h] [rbp-60h]
  __int64 v44; // [rsp+A8h] [rbp-58h]
  DWORD *v45; // [rsp+B0h] [rbp-50h]
  __int64 v46; // [rsp+B8h] [rbp-48h]
  _QWORD v47[2]; // [rsp+C0h] [rbp-40h] BYREF
  HWND *v48; // [rsp+D0h] [rbp-30h]
  __int64 v49; // [rsp+D8h] [rbp-28h]
  _QWORD v50[2]; // [rsp+E0h] [rbp-20h] BYREF
  HWND *v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  char v53[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v54; // [rsp+110h] [rbp+10h]
  __int64 v55; // [rsp+118h] [rbp+18h]
  char v56[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v57; // [rsp+130h] [rbp+30h]
  __int64 v58; // [rsp+138h] [rbp+38h]
  char v59[16]; // [rsp+140h] [rbp+40h] BYREF
  char v60[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v61; // [rsp+160h] [rbp+60h]
  __int64 v62; // [rsp+168h] [rbp+68h]
  char v63[16]; // [rsp+170h] [rbp+70h] BYREF
  char v64[16]; // [rsp+180h] [rbp+80h] BYREF
  DWORD *v65; // [rsp+190h] [rbp+90h]
  __int64 v66; // [rsp+198h] [rbp+98h]
  int *v67; // [rsp+1A0h] [rbp+A0h]
  __int64 v68; // [rsp+1A8h] [rbp+A8h]
  char v69[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  HWND *v70; // [rsp+1C0h] [rbp+C0h]
  __int64 v71; // [rsp+1C8h] [rbp+C8h]
  HWND *v72; // [rsp+1D0h] [rbp+D0h]
  __int64 v73; // [rsp+1D8h] [rbp+D8h]
  char *v74; // [rsp+1E0h] [rbp+E0h]
  __int64 v75; // [rsp+1E8h] [rbp+E8h]
  HWND *v76; // [rsp+1F0h] [rbp+F0h]
  __int64 v77; // [rsp+1F8h] [rbp+F8h]
  char v78; // [rsp+268h] [rbp+168h] BYREF

  v78 = a4;
  v5 = (int *)*((_QWORD *)this + 6);
  v9 = v5[19];
  if ( v9 < 0 && v9 == v5[21] )
    v10 = v5 + 20;
  else
    v10 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v12 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
          v11,
          (void (__cdecl *)())lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
  if ( v10 )
  {
    if ( *(_DWORD *)v12[1] <= 5u )
      goto LABEL_11;
    v13 = (const CHAR *)*((_QWORD *)v10 + 6);
    v41 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v39 = 0x1000000LL;
    v43 = &v39;
    v31 = v10[1];
    v45 = (DWORD *)&v31;
    v42 = 8LL;
    v44 = 8LL;
    v46 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v13);
    v14 = (const CHAR *)*((_QWORD *)v10 + 15);
    v48 = (HWND *)(v10 + 14);
    v49 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v14);
    v15 = (const WCHAR *)*((_QWORD *)v10 + 2);
    v32 = *v10;
    v51 = (HWND *)&v32;
    v52 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v53, v15);
    v16 = (const CHAR *)*((_QWORD *)v10 + 8);
    v33 = v10[6];
    v54 = &v33;
    v55 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v16);
    v17 = (const CHAR *)*((_QWORD *)v10 + 10);
    v34 = v10[18];
    v57 = &v34;
    v58 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v17);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v10 + 11));
    v18 = (const CHAR *)*((_QWORD *)v10 + 13);
    v35 = v10[24];
    v61 = &v35;
    v62 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v18);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v64, *((LPCWSTR *)v10 + 14));
    v19 = v10[2];
    v20 = (const CHAR *)*((_QWORD *)v10 + 5);
    v65 = &v29;
    v30 = v10[15];
    v29 = v19;
    v67 = &v30;
    v66 = 4LL;
    v68 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v20);
    v36 = a2;
    v70 = &v36;
    v72 = &v37;
    v71 = 8LL;
    v73 = 8LL;
    v74 = &v78;
    v21 = &unk_18050219F;
    v23 = v22;
    v38 = a5;
    v76 = &v38;
    cData = 25;
    v75 = 1LL;
    v77 = 8LL;
  }
  else
  {
    v24 = (const struct _TlgProvider_t *)v12[1];
    if ( *(_DWORD *)v24 <= 5u )
      goto LABEL_11;
    v41 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v25 = *((_QWORD *)this + 6);
    v42 = 8LL;
    v26 = *(_DWORD *)(v25 + 76);
    v43 = (__int64 *)&v30;
    v30 = v26;
    v44 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v46 = 4LL;
    v21 = &unk_180502330;
    v29 = CurrentThreadId;
    v23 = v24;
    v38 = a2;
    v45 = &v29;
    v47[0] = &v38;
    v48 = &v37;
    v50[0] = &v78;
    v36 = a5;
    v51 = &v36;
    cData = 9;
    v47[1] = 8LL;
    v49 = 8LL;
    v50[1] = 1LL;
    v52 = 8LL;
  }
  v37 = a3;
  TlgWrite(v23, v21, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((InputDial::InputDialTelemetry::FindApplicationControllerActivity *)((char *)this + 8));
}
