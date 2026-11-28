/*
 * XREFs of ?Stop@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXKPEBG0@Z @ 0x1801A4D98
 * Callers:
 *     ?_DeleteProtectedFileAssocChoices@@YAXXZ @ 0x1801A6058 (-_DeleteProtectedFileAssocChoices@@YAXXZ.c)
 *     ??$StopWithResult@KPEBGPEBG@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG1@Z @ 0x1803BA2E8 (--$StopWithResult@KPEBGPEBG@SetDefaultProgramAggregated@OpenWithTelemetry@@QEAAXJ$$QEAK$$QEAPEBG.c)
 * Callees:
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x180032FE8 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     _TlgKeywordOn @ 0x1800352F8 (_TlgKeywordOn.c)
 *     _TlgCreateSz @ 0x1800354C8 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800399C0 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgCreateWsz @ 0x18006A0C4 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1801A7724 (-zInternalStop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Para.c)
 */

void __fastcall OpenWithTelemetry::SetDefaultProgramAggregated::Stop(
        OpenWithTelemetry::SetDefaultProgramAggregated *this,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int *v4; // rdi
  int v9; // eax
  int *v10; // rdi
  __int64 v11; // rcx
  LPVOID v12; // rax
  const CHAR *v13; // rdx
  const CHAR *v14; // rdx
  const WCHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  const CHAR *v18; // rdx
  TraceLoggingHProvider v19; // r10
  const struct _TlgProvider_t *v20; // rdi
  int v21; // ecx
  DWORD CurrentThreadId; // eax
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v29; // [rsp+48h] [rbp-B8h] BYREF
  char v30[32]; // [rsp+50h] [rbp-B0h] BYREF
  void *v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h]
  int *v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  DWORD *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  int *v37; // [rsp+A0h] [rbp-60h]
  __int64 v38; // [rsp+A8h] [rbp-58h]
  char v39[16]; // [rsp+B0h] [rbp-50h] BYREF
  char v40[16]; // [rsp+C0h] [rbp-40h] BYREF
  char pData[32]; // [rsp+D0h] [rbp-30h] BYREF
  void *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  __int64 *v44; // [rsp+100h] [rbp+0h]
  __int64 v45; // [rsp+108h] [rbp+8h]
  int *v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  char v48[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  char v51[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v52; // [rsp+150h] [rbp+50h]
  __int64 v53; // [rsp+158h] [rbp+58h]
  char v54[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v55; // [rsp+170h] [rbp+70h]
  __int64 v56; // [rsp+178h] [rbp+78h]
  char v57[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v58; // [rsp+190h] [rbp+90h]
  __int64 v59; // [rsp+198h] [rbp+98h]
  char v60[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v61[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  DWORD *v62; // [rsp+1C0h] [rbp+C0h]
  __int64 v63; // [rsp+1C8h] [rbp+C8h]
  char v64[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v65[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  int *v66; // [rsp+1F0h] [rbp+F0h]
  __int64 v67; // [rsp+1F8h] [rbp+F8h]
  char v68[16]; // [rsp+200h] [rbp+100h] BYREF
  char v69[16]; // [rsp+210h] [rbp+110h] BYREF

  v4 = (int *)*((_QWORD *)this + 6);
  v9 = v4[19];
  if ( v9 < 0 && v9 == v4[21] )
    v10 = v4 + 20;
  else
    v10 = 0LL;
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop();
  v12 = wil::details::static_lazy<OpenWithLogging>::get(
          v11,
          lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
  if ( v10 )
  {
    if ( **((_DWORD **)v12 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v12 + 1), 0x400000000000uLL) )
    {
      v13 = (const CHAR *)*((_QWORD *)v10 + 6);
      v42 = &`OpenWithTelemetry::SetDefaultProgramAggregated::Stop'::`28'::_TlgActivityPrivacyTag;
      v43 = 8LL;
      v44 = &v29;
      v26 = v10[1];
      v46 = &v26;
      v29 = 0x1000000LL;
      v45 = 8LL;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v13);
      v14 = (const CHAR *)*((_QWORD *)v10 + 15);
      v49 = v10 + 14;
      v50 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, v14);
      v15 = (const WCHAR *)*((_QWORD *)v10 + 2);
      v27 = *v10;
      v52 = &v27;
      v53 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, v15);
      v16 = (const CHAR *)*((_QWORD *)v10 + 8);
      v28 = v10[6];
      v55 = &v28;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v16);
      v17 = (const CHAR *)*((_QWORD *)v10 + 10);
      v23 = v10[18];
      v58 = &v23;
      v59 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)v10 + 11));
      v18 = (const CHAR *)*((_QWORD *)v10 + 13);
      v24 = v10[24];
      v62 = &v24;
      v63 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCWSTR *)v10 + 14));
      v25 = a2;
      v66 = &v25;
      v67 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v68, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v69, a4);
      TlgWrite(v19, &unk_1805E8688, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x15u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v20 = (const struct _TlgProvider_t *)*((_QWORD *)v12 + 1);
    if ( *(_DWORD *)v20 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v12 + 1), 0x400000000000uLL) )
    {
      v32 = 8LL;
      v31 = &`OpenWithTelemetry::SetDefaultProgramAggregated::Stop'::`28'::_TlgActivityPrivacyTag;
      v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v33 = &v25;
      v25 = v21;
      v34 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v36 = 4LL;
      v24 = CurrentThreadId;
      v23 = a2;
      v35 = &v24;
      v37 = &v23;
      v38 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v39, a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v40, a4);
      TlgWrite(v20, &unk_1805E8614, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 8u, (EVENT_DATA_DESCRIPTOR *)v30);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((OpenWithTelemetry::SetDefaultProgramAggregated *)((char *)this + 8));
}
