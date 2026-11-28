/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x180331944
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1803345A0 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180118C00 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1802FF650 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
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
  LPVOID v10; // rax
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
  LPVOID v25; // rax
  const CHAR *v26; // rdx
  const CHAR *v27; // rdx
  const WCHAR *v28; // rdx
  const CHAR *v29; // rdx
  const CHAR *v30; // rdx
  const CHAR *v31; // rdx
  int v32; // ecx
  DWORD v33; // eax
  UINT32 cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD v36; // [rsp+38h] [rbp-D0h] BYREF
  int v37; // [rsp+3Ch] [rbp-CCh] BYREF
  int v38; // [rsp+40h] [rbp-C8h] BYREF
  int v39; // [rsp+44h] [rbp-C4h] BYREF
  int v40; // [rsp+48h] [rbp-C0h] BYREF
  int v41; // [rsp+4Ch] [rbp-BCh] BYREF
  _BYTE v42[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  _BYTE v45[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v46; // [rsp+98h] [rbp-70h]
  __int64 v47; // [rsp+A0h] [rbp-68h]
  _BYTE v48[16]; // [rsp+A8h] [rbp-60h] BYREF
  DWORD *v49; // [rsp+B8h] [rbp-50h]
  __int64 v50; // [rsp+C0h] [rbp-48h]
  _BYTE v51[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v52; // [rsp+D8h] [rbp-30h]
  __int64 v53; // [rsp+E0h] [rbp-28h]
  _BYTE v54[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v55; // [rsp+F8h] [rbp-10h]
  __int64 v56; // [rsp+100h] [rbp-8h]
  _BYTE v57[16]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v58[16]; // [rsp+118h] [rbp+10h] BYREF
  DWORD *v59; // [rsp+128h] [rbp+20h]
  __int64 v60; // [rsp+130h] [rbp+28h]
  _BYTE v61[16]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v62[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v63; // [rsp+158h] [rbp+50h]
  __int64 v64; // [rsp+160h] [rbp+58h]
  int *v65; // [rsp+168h] [rbp+60h]
  __int64 v66; // [rsp+170h] [rbp+68h]
  int *v67; // [rsp+178h] [rbp+70h]
  __int64 v68; // [rsp+180h] [rbp+78h]
  _BYTE v69[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v70; // [rsp+1A8h] [rbp+A0h]
  __int64 v71; // [rsp+1B0h] [rbp+A8h]
  DWORD *v72; // [rsp+1B8h] [rbp+B0h]
  __int64 v73; // [rsp+1C0h] [rbp+B8h]
  int *v74; // [rsp+1C8h] [rbp+C0h]
  __int64 v75; // [rsp+1D0h] [rbp+C8h]
  int *v76; // [rsp+1D8h] [rbp+D0h]
  __int64 v77; // [rsp+1E0h] [rbp+D8h]
  int *v78; // [rsp+1E8h] [rbp+E0h]
  __int64 v79; // [rsp+1F0h] [rbp+E8h]
  int v80; // [rsp+248h] [rbp+140h] BYREF
  int v81; // [rsp+250h] [rbp+148h] BYREF

  v81 = a4;
  v80 = a3;
  v4 = (int *)*((_QWORD *)this + 6);
  v7 = v4[19];
  if ( a3 )
  {
    if ( v7 >= 0 || (v8 = v4 + 20, v7 != v4[21]) )
      v8 = 0LL;
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    v10 = wil::details::static_lazy<FileExplorerLogging>::get(
            v9,
            (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    if ( v8 )
    {
      if ( **((_DWORD **)v10 + 1) <= 5u || !TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x400000000000uLL) )
        goto LABEL_25;
      v11 = (const CHAR *)*((_QWORD *)v8 + 6);
      v41 = v8[1];
      v43 = &v41;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v11);
      v12 = (const CHAR *)*((_QWORD *)v8 + 15);
      v46 = v8 + 14;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v12);
      v13 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v39 = *v8;
      v49 = (DWORD *)&v39;
      v50 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v13);
      v14 = (const CHAR *)*((_QWORD *)v8 + 8);
      v40 = v8[6];
      v52 = &v40;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v14);
      v15 = (const CHAR *)*((_QWORD *)v8 + 10);
      v38 = v8[18];
      v55 = &v38;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v8 + 11));
      v16 = (const CHAR *)*((_QWORD *)v8 + 13);
      v36 = v8[24];
      v59 = &v36;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v8 + 14));
      v37 = a2;
      v18 = &unk_1804F26C8;
      v63 = &v80;
      v65 = &v37;
      v67 = &v81;
      pData = (EVENT_DATA_DESCRIPTOR *)v42;
      cData = 19;
      v64 = 4LL;
      v66 = 4LL;
      v68 = 4LL;
      goto LABEL_9;
    }
    v20 = (const struct _TlgProvider_t *)*((_QWORD *)v10 + 1);
    if ( *(_DWORD *)v20 <= 5u || !TlgKeywordOn(*((TraceLoggingHProvider *)v10 + 1), 0x400000000000uLL) )
      goto LABEL_25;
    v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v70 = &v37;
    v37 = v21;
    v71 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v73 = 4LL;
    v18 = &unk_1804F2547;
    v36 = CurrentThreadId;
    v72 = &v36;
    v74 = &v80;
    v38 = a2;
    v76 = &v38;
    v78 = &v81;
    pData = (EVENT_DATA_DESCRIPTOR *)v69;
    cData = 7;
    v75 = 4LL;
    v77 = 4LL;
    v79 = 4LL;
LABEL_23:
    v19 = v20;
    goto LABEL_24;
  }
  if ( v7 >= 0 || (v23 = v4 + 20, v7 != v4[21]) )
    v23 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v25 = wil::details::static_lazy<FileExplorerLogging>::get(
          v24,
          (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( !v23 )
  {
    v20 = (const struct _TlgProvider_t *)*((_QWORD *)v25 + 1);
    if ( *(_DWORD *)v20 <= 5u || !TlgKeywordOn(*((TraceLoggingHProvider *)v25 + 1), 0x400000000000uLL) )
      goto LABEL_25;
    v32 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v70 = &v37;
    v37 = v32;
    v71 = 4LL;
    v33 = GetCurrentThreadId();
    v73 = 4LL;
    v18 = &unk_1804F2500;
    v36 = v33;
    v72 = &v36;
    pData = (EVENT_DATA_DESCRIPTOR *)v69;
    cData = 4;
    goto LABEL_23;
  }
  if ( **((_DWORD **)v25 + 1) <= 5u || !TlgKeywordOn(*((TraceLoggingHProvider *)v25 + 1), 0x400000000000uLL) )
    goto LABEL_25;
  v26 = (const CHAR *)*((_QWORD *)v23 + 6);
  v37 = v23[1];
  v43 = &v37;
  v44 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v26);
  v27 = (const CHAR *)*((_QWORD *)v23 + 15);
  v46 = v23 + 14;
  v47 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v27);
  v28 = (const WCHAR *)*((_QWORD *)v23 + 2);
  v36 = *v23;
  v49 = &v36;
  v50 = 4LL;
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v28);
  v29 = (const CHAR *)*((_QWORD *)v23 + 8);
  v38 = v23[6];
  v52 = &v38;
  v53 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v29);
  v30 = (const CHAR *)*((_QWORD *)v23 + 10);
  v40 = v23[18];
  v55 = &v40;
  v56 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v30);
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v23 + 11));
  v31 = (const CHAR *)*((_QWORD *)v23 + 13);
  v39 = v23[24];
  v59 = (DWORD *)&v39;
  v60 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v31);
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v23 + 14));
  pData = (EVENT_DATA_DESCRIPTOR *)v42;
  v18 = &unk_1804F25BA;
  cData = 16;
LABEL_9:
  v19 = v17;
LABEL_24:
  TlgWrite(v19, v18, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_25:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FilePickerTelemetryDesktop::PerformPostPickerTasks *)((char *)this + 8));
}
