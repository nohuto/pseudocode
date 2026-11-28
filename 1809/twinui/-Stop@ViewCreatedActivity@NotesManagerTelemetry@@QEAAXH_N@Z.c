/*
 * XREFs of ?Stop@ViewCreatedActivity@NotesManagerTelemetry@@QEAAXH_N@Z @ 0x1802CEE30
 * Callers:
 *     ?_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802DDA90 (-_HandleViewCreated@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Window.c)
 * Callees:
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x18001EDC0 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180048864 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?zInternalStop@?$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180118C00 (-zInternalStop@-$ActivityBase@VSingleViewExperienceLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::ViewCreatedActivity::Stop(
        NotesManagerTelemetry::ViewCreatedActivity *this,
        int a2,
        unsigned __int8 a3)
{
  int *v3; // rdi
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
  TraceLoggingHProvider v16; // r10
  const struct _TlgProvider_t *v17; // rdi
  int v18; // ecx
  DWORD CurrentThreadId; // eax
  int v20; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  char v26[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  DWORD *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h]
  int *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  int *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  char pData[32]; // [rsp+B0h] [rbp-50h] BYREF
  int *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  char v38[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  char v41[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v42; // [rsp+110h] [rbp+10h]
  __int64 v43; // [rsp+118h] [rbp+18h]
  char v44[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v45; // [rsp+130h] [rbp+30h]
  __int64 v46; // [rsp+138h] [rbp+38h]
  char v47[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v48; // [rsp+150h] [rbp+50h]
  __int64 v49; // [rsp+158h] [rbp+58h]
  char v50[16]; // [rsp+160h] [rbp+60h] BYREF
  char v51[16]; // [rsp+170h] [rbp+70h] BYREF
  DWORD *v52; // [rsp+180h] [rbp+80h]
  __int64 v53; // [rsp+188h] [rbp+88h]
  char v54[16]; // [rsp+190h] [rbp+90h] BYREF
  char v55[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v56; // [rsp+1B0h] [rbp+B0h]
  __int64 v57; // [rsp+1B8h] [rbp+B8h]
  int *v58; // [rsp+1C0h] [rbp+C0h]
  __int64 v59; // [rsp+1C8h] [rbp+C8h]
  int v60; // [rsp+218h] [rbp+118h] BYREF

  v60 = a2;
  v3 = (int *)*((_QWORD *)this + 6);
  v6 = v3[19];
  if ( v6 < 0 && v6 == v3[21] )
    v7 = v3 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v9 = wil::details::static_lazy<NotesManagerLogging>::get(
         v8,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( *(_DWORD *)v9[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x400000000000uLL) )
    {
      v10 = (const CHAR *)*((_QWORD *)v7 + 6);
      v23 = v7[1];
      v36 = &v23;
      v37 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v38, v10);
      v11 = (const CHAR *)*((_QWORD *)v7 + 15);
      v39 = v7 + 14;
      v40 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v41, v11);
      v12 = (const WCHAR *)*((_QWORD *)v7 + 2);
      v24 = *v7;
      v42 = &v24;
      v43 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v44, v12);
      v13 = (const CHAR *)*((_QWORD *)v7 + 8);
      v25 = v7[6];
      v45 = &v25;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v13);
      v14 = (const CHAR *)*((_QWORD *)v7 + 10);
      v20 = v7[18];
      v48 = &v20;
      v49 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, v14);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCWSTR *)v7 + 11));
      v15 = (const CHAR *)*((_QWORD *)v7 + 13);
      v21 = v7[24];
      v52 = &v21;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v15);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCWSTR *)v7 + 14));
      v22 = a3;
      v56 = &v60;
      v58 = &v22;
      v57 = 4LL;
      v59 = 4LL;
      TlgWrite(v16, &unk_1804F14C7, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x12u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v17 = (const struct _TlgProvider_t *)v9[1];
    if ( *(_DWORD *)v17 > 5u && TlgKeywordOn((TraceLoggingHProvider)v9[1], 0x400000000000uLL) )
    {
      v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v27 = &v22;
      v22 = v18;
      v28 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v30 = 4LL;
      v21 = CurrentThreadId;
      v32 = 4LL;
      v29 = &v21;
      v31 = &v60;
      v20 = a3;
      v33 = &v20;
      v34 = 4LL;
      TlgWrite(v17, &unk_1804F1249, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v26);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTelemetry::ViewCreatedActivity *)((char *)this + 8));
}
