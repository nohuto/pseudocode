/*
 * XREFs of ?Stop@PerformPostPickerTasks@FilePickerTelemetryDesktop@@QEAAX_NII@Z @ 0x1802C8134
 * Callers:
 *     ?v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z @ 0x1802CAC50 (-v_PerformPostPickerTasks@CFilePickerController@@MEAAXPEAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180021418 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180285AB0 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180298234 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall FilePickerTelemetryDesktop::PerformPostPickerTasks::Stop(
        FilePickerTelemetryDesktop::PerformPostPickerTasks *this,
        unsigned __int8 a2,
        int a3,
        int a4)
{
  int *v6; // rax
  int v7; // ecx
  int *v8; // rsi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  const struct _TlgProvider_t *v11; // r10
  const void *v12; // rdx
  const struct _TlgProvider_t *v13; // rcx
  _QWORD *v14; // rax
  const struct _TlgProvider_t *v15; // rsi
  int *v16; // rsi
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rax
  UINT32 cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  DWORD CurrentThreadId; // [rsp+38h] [rbp-D0h] BYREF
  int v23; // [rsp+3Ch] [rbp-CCh] BYREF
  int v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+44h] [rbp-C4h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v28; // [rsp+50h] [rbp-B8h]
  _BYTE v29[24]; // [rsp+58h] [rbp-B0h] BYREF
  int *v30; // [rsp+78h] [rbp-90h]
  __int64 v31; // [rsp+80h] [rbp-88h]
  _BYTE v32[16]; // [rsp+88h] [rbp-80h] BYREF
  int *v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  _BYTE v35[16]; // [rsp+A8h] [rbp-60h] BYREF
  DWORD *v36; // [rsp+B8h] [rbp-50h]
  __int64 v37; // [rsp+C0h] [rbp-48h]
  _BYTE v38[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v39; // [rsp+D8h] [rbp-30h]
  __int64 v40; // [rsp+E0h] [rbp-28h]
  _BYTE v41[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+100h] [rbp-8h]
  _BYTE v44[16]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v45[16]; // [rsp+118h] [rbp+10h] BYREF
  DWORD *v46; // [rsp+128h] [rbp+20h]
  __int64 v47; // [rsp+130h] [rbp+28h]
  _BYTE v48[16]; // [rsp+138h] [rbp+30h] BYREF
  _BYTE v49[16]; // [rsp+148h] [rbp+40h] BYREF
  int *v50; // [rsp+158h] [rbp+50h]
  __int64 v51; // [rsp+160h] [rbp+58h]
  int *v52; // [rsp+168h] [rbp+60h]
  __int64 v53; // [rsp+170h] [rbp+68h]
  int *v54; // [rsp+178h] [rbp+70h]
  __int64 v55; // [rsp+180h] [rbp+78h]
  _BYTE v56[32]; // [rsp+188h] [rbp+80h] BYREF
  int *v57; // [rsp+1A8h] [rbp+A0h]
  __int64 v58; // [rsp+1B0h] [rbp+A8h]
  DWORD *p_CurrentThreadId; // [rsp+1B8h] [rbp+B0h]
  __int64 v60; // [rsp+1C0h] [rbp+B8h]
  int *v61; // [rsp+1C8h] [rbp+C0h]
  __int64 v62; // [rsp+1D0h] [rbp+C8h]
  int *v63; // [rsp+1D8h] [rbp+D0h]
  __int64 v64; // [rsp+1E0h] [rbp+D8h]
  int *v65; // [rsp+1E8h] [rbp+E0h]
  __int64 v66; // [rsp+1F0h] [rbp+E8h]
  int v67; // [rsp+248h] [rbp+140h] BYREF
  int v68; // [rsp+250h] [rbp+148h] BYREF

  v68 = a4;
  v67 = a3;
  v28 = -2LL;
  v6 = (int *)*((_QWORD *)this + 6);
  v7 = v6[19];
  if ( a3 )
  {
    if ( v7 >= 0 || (v8 = v6 + 20, v7 != v6[21]) )
      v8 = 0LL;
    wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
    if ( v8 )
    {
      v10 = wil::details::static_lazy<FileExplorerLogging>::get(
              v9,
              (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
      if ( *(_DWORD *)v10[1] <= 5u || !TlgKeywordOn((TraceLoggingHProvider)v10[1], 0x400000000000uLL) )
        goto LABEL_25;
      v27 = v8[1];
      v30 = &v27;
      v31 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v32, *((LPCSTR *)v8 + 6));
      v33 = v8 + 14;
      v34 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, *((LPCSTR *)v8 + 15));
      v25 = *v8;
      v36 = (DWORD *)&v25;
      v37 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, *((LPCWSTR *)v8 + 2));
      v26 = v8[6];
      v39 = &v26;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, *((LPCSTR *)v8 + 8));
      v24 = v8[18];
      v42 = &v24;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, *((LPCSTR *)v8 + 10));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, *((LPCWSTR *)v8 + 11));
      CurrentThreadId = v8[24];
      v46 = &CurrentThreadId;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCSTR *)v8 + 13));
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)v8 + 14));
      v50 = &v67;
      v51 = 4LL;
      v23 = a2;
      v52 = &v23;
      v53 = 4LL;
      v54 = &v68;
      v55 = 4LL;
      pData = (EVENT_DATA_DESCRIPTOR *)v29;
      cData = 19;
      v12 = &unk_18049B243;
      goto LABEL_9;
    }
    v14 = wil::details::static_lazy<FileExplorerLogging>::get(
            v9,
            (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v15 = (const struct _TlgProvider_t *)v14[1];
    if ( *(_DWORD *)v15 <= 5u || !TlgKeywordOn((TraceLoggingHProvider)v14[1], 0x400000000000uLL) )
      goto LABEL_25;
    v23 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v57 = &v23;
    v58 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v60 = 4LL;
    v61 = &v67;
    v62 = 4LL;
    v24 = a2;
    v63 = &v24;
    v64 = 4LL;
    v65 = &v68;
    v66 = 4LL;
    pData = (EVENT_DATA_DESCRIPTOR *)v56;
    cData = 7;
    v12 = &unk_18049B1D0;
LABEL_23:
    v13 = v15;
    goto LABEL_24;
  }
  if ( v7 >= 0 || (v16 = v6 + 20, v7 != v6[21]) )
    v16 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  if ( !v16 )
  {
    v19 = wil::details::static_lazy<FileExplorerLogging>::get(
            v17,
            (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
    v15 = (const struct _TlgProvider_t *)v19[1];
    if ( *(_DWORD *)v15 <= 5u || !TlgKeywordOn((TraceLoggingHProvider)v19[1], 0x400000000000uLL) )
      goto LABEL_25;
    v23 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v57 = &v23;
    v58 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    p_CurrentThreadId = &CurrentThreadId;
    v60 = 4LL;
    pData = (EVENT_DATA_DESCRIPTOR *)v56;
    cData = 4;
    v12 = &unk_18049B189;
    goto LABEL_23;
  }
  v18 = wil::details::static_lazy<FileExplorerLogging>::get(
          v17,
          (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v18[1] <= 5u || !TlgKeywordOn((TraceLoggingHProvider)v18[1], 0x400000000000uLL) )
    goto LABEL_25;
  v23 = v16[1];
  v30 = &v23;
  v31 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v32, *((LPCSTR *)v16 + 6));
  v33 = v16 + 14;
  v34 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v35, *((LPCSTR *)v16 + 15));
  CurrentThreadId = *v16;
  v36 = &CurrentThreadId;
  v37 = 4LL;
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v38, *((LPCWSTR *)v16 + 2));
  v24 = v16[6];
  v39 = &v24;
  v40 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, *((LPCSTR *)v16 + 8));
  v26 = v16[18];
  v42 = &v26;
  v43 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, *((LPCSTR *)v16 + 10));
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, *((LPCWSTR *)v16 + 11));
  v25 = v16[24];
  v46 = (DWORD *)&v25;
  v47 = 4LL;
  TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, *((LPCSTR *)v16 + 13));
  TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, *((LPCWSTR *)v16 + 14));
  pData = (EVENT_DATA_DESCRIPTOR *)v29;
  cData = 16;
  v12 = &unk_18049B3BB;
LABEL_9:
  v13 = v11;
LABEL_24:
  TlgWrite(v13, v12, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_25:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((FilePickerTelemetryDesktop::PerformPostPickerTasks *)((char *)this + 8));
}
