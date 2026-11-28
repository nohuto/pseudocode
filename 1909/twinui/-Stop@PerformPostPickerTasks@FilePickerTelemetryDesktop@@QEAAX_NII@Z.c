/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x180350C90
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x180353EA0 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18013B454 (-zInternalStop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgRefle.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18031EB1C (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  int *v4; // rax
  int v7; // ecx
  int *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const WCHAR *v13; // rdx
  const CHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const struct _TlgProvider_t *v17; // r10
  const void *v18; // rdx
  const struct _TlgProvider_t *v19; // rcx
  const struct _TlgProvider_t *v20; // rsi
  int v21; // ecx
  DWORD CurrentThreadId; // eax
  int *v23; // rsi
  __int64 v24; // rcx
  _QWORD *v25; // rax
  const CHAR *v26; // rdx
  const CHAR *v27; // rdx
  const WCHAR *v28; // rdx
  const CHAR *v29; // rdx
  const CHAR *v30; // rdx
  const CHAR *v31; // rdx
  int v32; // ecx
  UINT32 cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD v35; // [rsp+38h] [rbp-D0h] BYREF
  int v36; // [rsp+3Ch] [rbp-CCh] BYREF
  int v37; // [rsp+40h] [rbp-C8h] BYREF
  int v38; // [rsp+44h] [rbp-C4h] BYREF
  int v39; // [rsp+48h] [rbp-C0h] BYREF
  int v40; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v41; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v42[24]; // [rsp+58h] [rbp-B0h] BYREF
  double *v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  int *v45; // [rsp+88h] [rbp-80h]
  __int64 v46; // [rsp+90h] [rbp-78h]
  DWORD *v47; // [rsp+98h] [rbp-70h]
  __int64 v48; // [rsp+A0h] [rbp-68h]
  int *v49; // [rsp+A8h] [rbp-60h]
  __int64 v50; // [rsp+B0h] [rbp-58h]
  int *v51; // [rsp+B8h] [rbp-50h]
  __int64 v52; // [rsp+C0h] [rbp-48h]
  int *v53; // [rsp+C8h] [rbp-40h]
  __int64 v54; // [rsp+D0h] [rbp-38h]
  _BYTE v55[32]; // [rsp+D8h] [rbp-30h] BYREF
  double *v56; // [rsp+F8h] [rbp-10h]
  __int64 v57; // [rsp+100h] [rbp-8h]
  __int64 *v58; // [rsp+108h] [rbp+0h]
  __int64 v59; // [rsp+110h] [rbp+8h]
  int *v60; // [rsp+118h] [rbp+10h]
  __int64 v61; // [rsp+120h] [rbp+18h]
  _BYTE v62[16]; // [rsp+128h] [rbp+20h] BYREF
  int *v63; // [rsp+138h] [rbp+30h]
  __int64 v64; // [rsp+140h] [rbp+38h]
  _BYTE v65[16]; // [rsp+148h] [rbp+40h] BYREF
  DWORD *v66; // [rsp+158h] [rbp+50h]
  __int64 v67; // [rsp+160h] [rbp+58h]
  _BYTE v68[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v69; // [rsp+178h] [rbp+70h]
  __int64 v70; // [rsp+180h] [rbp+78h]
  _BYTE v71[16]; // [rsp+188h] [rbp+80h] BYREF
  int *v72; // [rsp+198h] [rbp+90h]
  __int64 v73; // [rsp+1A0h] [rbp+98h]
  _BYTE v74[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v75[16]; // [rsp+1B8h] [rbp+B0h] BYREF
  DWORD *v76; // [rsp+1C8h] [rbp+C0h]
  __int64 v77; // [rsp+1D0h] [rbp+C8h]
  _BYTE v78[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  _BYTE v79[16]; // [rsp+1E8h] [rbp+E0h] BYREF
  int *v80; // [rsp+1F8h] [rbp+F0h]
  __int64 v81; // [rsp+200h] [rbp+F8h]
  int *v82; // [rsp+208h] [rbp+100h]
  __int64 v83; // [rsp+210h] [rbp+108h]
  int *v84; // [rsp+218h] [rbp+110h]
  __int64 v85; // [rsp+220h] [rbp+118h]
  int v86; // [rsp+278h] [rbp+170h] BYREF
  int v87; // [rsp+280h] [rbp+178h] BYREF

  v87 = a4;
  v86 = a3;
  v4 = (int *)*((_QWORD *)this + 6);
  v7 = v4[19];
  if ( a3 )
  {
    if ( v7 >= 0 || (v8 = v4 + 20, v7 != v4[21]) )
      v8 = 0LL;
    wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = wil::details::static_lazy<FileExplorerLogging>::get(
            v9,
            (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( v8 )
    {
      if ( *(_DWORD *)v10[1] <= 5u || !TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x400000000000uLL) )
        goto LABEL_25;
      v11 = (const CHAR *)*((_QWORD *)v8 + 6);
      v56 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v57 = 8LL;
      v58 = &v41;
      v40 = v8[1];
      v60 = &v40;
      v41 = 0x1000000LL;
      v59 = 8LL;
      v61 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v11);
      v12 = (const CHAR *)*((_QWORD *)v8 + 15);
      v63 = v8 + 14;
      v64 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v12);
      v13 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v38 = *v8;
      v66 = (DWORD *)&v38;
      v67 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, v13);
      v14 = (const CHAR *)*((_QWORD *)v8 + 8);
      v39 = v8[6];
      v69 = &v39;
      v70 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v14);
      v15 = (const CHAR *)*((_QWORD *)v8 + 10);
      v37 = v8[18];
      v72 = &v37;
      v73 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v74, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v75, *((LPCWSTR *)v8 + 11));
      v16 = (const CHAR *)*((_QWORD *)v8 + 13);
      v35 = v8[24];
      v76 = &v35;
      v77 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v78, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v79, *((LPCWSTR *)v8 + 14));
      v36 = a2;
      v18 = &unk_180512EF3;
      v80 = &v86;
      v82 = &v36;
      v84 = &v87;
      pData = (EVENT_DATA_DESCRIPTOR *)v55;
      cData = 21;
      v81 = 4LL;
      v83 = 4LL;
      v85 = 4LL;
      goto LABEL_9;
    }
    v20 = (const struct _TlgProvider_t *)v10[1];
    if ( *(_DWORD *)v20 <= 5u || !TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x400000000000uLL) )
      goto LABEL_25;
    v44 = 8LL;
    v43 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v45 = &v36;
    v36 = v21;
    v46 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v50 = 4LL;
    v18 = &unk_180512E70;
    v35 = CurrentThreadId;
    v47 = &v35;
    v49 = &v86;
    v37 = a2;
    v51 = &v37;
    v53 = &v87;
    pData = (EVENT_DATA_DESCRIPTOR *)v42;
    cData = 8;
    v52 = 4LL;
    v54 = 4LL;
LABEL_23:
    v19 = v20;
    v48 = 4LL;
    goto LABEL_24;
  }
  if ( v7 >= 0 || (v23 = v4 + 20, v7 != v4[21]) )
    v23 = 0LL;
  wil::ActivityBase<InputDial::InputDialTelemetry,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v25 = wil::details::static_lazy<FileExplorerLogging>::get(
          v24,
          (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( !v23 )
  {
    v20 = (const struct _TlgProvider_t *)v25[1];
    if ( *(_DWORD *)v20 <= 5u || !TlgKeywordOn((TraceLoggingHProvider)v25[1], 0x400000000000uLL) )
      goto LABEL_25;
    v44 = 8LL;
    v43 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v32 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v45 = &v36;
    v36 = v32;
    v46 = 4LL;
    v35 = GetCurrentThreadId();
    v18 = &unk_18051304D;
    v47 = &v35;
    pData = (EVENT_DATA_DESCRIPTOR *)v42;
    cData = 5;
    goto LABEL_23;
  }
  if ( *(_DWORD *)v25[1] <= 5u || !TlgKeywordOn((TraceLoggingHProvider)v25[1], 0x400000000000uLL) )
    goto LABEL_25;
  v26 = (const CHAR *)*((_QWORD *)v23 + 6);
  v56 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
  v57 = 8LL;
  v58 = &v41;
  v36 = v23[1];
  v60 = &v36;
  v41 = 0x1000000LL;
  v59 = 8LL;
  v61 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v26);
  v27 = (const CHAR *)*((_QWORD *)v23 + 15);
  v63 = v23 + 14;
  v64 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v27);
  v28 = (const WCHAR *)*((_QWORD *)v23 + 2);
  v35 = *v23;
  v66 = &v35;
  v67 = 4LL;
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, v28);
  v29 = (const CHAR *)*((_QWORD *)v23 + 8);
  v37 = v23[6];
  v69 = &v37;
  v70 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v29);
  v30 = (const CHAR *)*((_QWORD *)v23 + 10);
  v39 = v23[18];
  v72 = &v39;
  v73 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v74, v30);
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v75, *((LPCWSTR *)v23 + 11));
  v31 = (const CHAR *)*((_QWORD *)v23 + 13);
  v38 = v23[24];
  v76 = (DWORD *)&v38;
  v77 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v78, v31);
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v79, *((LPCWSTR *)v23 + 14));
  pData = (EVENT_DATA_DESCRIPTOR *)v55;
  v18 = &unk_1805130A4;
  cData = 18;
LABEL_9:
  v19 = v17;
LABEL_24:
  TlgWrite(v19, v18, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_25:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FilePickerTelemetryDesktop::PerformPostPickerTasks *)((char *)this + 8));
}
