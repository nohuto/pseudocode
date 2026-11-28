/*
 * XREFs of ?Stop@NotifyRequestFocusChange@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802EA260
 * Callers:
 *     ?_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z @ 0x1802FE26C (-_NotifyRequestFocusChange@NotesManager@@AEAAJPEAH@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::NotifyRequestFocusChange::Stop(
        NotesManagerTraceLogging::NotifyRequestFocusChange *this,
        int a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  const CHAR *v8; // rdx
  const CHAR *v9; // rdx
  const WCHAR *v10; // rdx
  const CHAR *v11; // rdx
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  DWORD v14; // ecx
  const CHAR *v15; // rdx
  TraceLoggingHProvider v16; // r10
  const struct _TlgProvider_t *v17; // rdi
  int v18; // ecx
  DWORD CurrentThreadId; // eax
  _BYTE v20[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v21; // [rsp+34h] [rbp-CCh] BYREF
  int v22; // [rsp+38h] [rbp-C8h] BYREF
  int v23; // [rsp+3Ch] [rbp-C4h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  int v27; // [rsp+4Ch] [rbp-B4h] BYREF
  __int64 v28; // [rsp+50h] [rbp-B0h] BYREF
  char v29[32]; // [rsp+60h] [rbp-A0h] BYREF
  double *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  int *v32; // [rsp+90h] [rbp-70h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  DWORD *v34; // [rsp+A0h] [rbp-60h]
  __int64 v35; // [rsp+A8h] [rbp-58h]
  _BYTE *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  char pData[32]; // [rsp+C0h] [rbp-40h] BYREF
  double *v39; // [rsp+E0h] [rbp-20h]
  __int64 v40; // [rsp+E8h] [rbp-18h]
  __int64 *v41; // [rsp+F0h] [rbp-10h]
  __int64 v42; // [rsp+F8h] [rbp-8h]
  int *v43; // [rsp+100h] [rbp+0h]
  __int64 v44; // [rsp+108h] [rbp+8h]
  char v45[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v46; // [rsp+120h] [rbp+20h]
  __int64 v47; // [rsp+128h] [rbp+28h]
  char v48[16]; // [rsp+130h] [rbp+30h] BYREF
  int *v49; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h]
  char v51[16]; // [rsp+150h] [rbp+50h] BYREF
  int *v52; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  char v54[16]; // [rsp+170h] [rbp+70h] BYREF
  int *v55; // [rsp+180h] [rbp+80h]
  __int64 v56; // [rsp+188h] [rbp+88h]
  char v57[16]; // [rsp+190h] [rbp+90h] BYREF
  char v58[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  int *v59; // [rsp+1B0h] [rbp+B0h]
  __int64 v60; // [rsp+1B8h] [rbp+B8h]
  char v61[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  char v62[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  DWORD *v63; // [rsp+1E0h] [rbp+E0h]
  __int64 v64; // [rsp+1E8h] [rbp+E8h]
  int *v65; // [rsp+1F0h] [rbp+F0h]
  __int64 v66; // [rsp+1F8h] [rbp+F8h]
  char v67[16]; // [rsp+200h] [rbp+100h] BYREF
  _BYTE *v68; // [rsp+210h] [rbp+110h]
  __int64 v69; // [rsp+218h] [rbp+118h]

  v2 = (int *)*((_QWORD *)this + 6);
  v20[0] = a2 != 0;
  v4 = v2[19];
  if ( v4 < 0 && v4 == v2[21] )
    v5 = v2 + 20;
  else
    v5 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v7 = wil::details::static_lazy<NotesManagerLogging>::get(
         v6,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    if ( *(_DWORD *)v7[1] > 5u )
    {
      v8 = (const CHAR *)*((_QWORD *)v5 + 6);
      v39 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v40 = 8LL;
      v41 = &v28;
      v23 = v5[1];
      v43 = &v23;
      v28 = 0x1000000LL;
      v42 = 8LL;
      v44 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v45, v8);
      v9 = (const CHAR *)*((_QWORD *)v5 + 15);
      v46 = v5 + 14;
      v47 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v48, v9);
      v10 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v24 = *v5;
      v49 = &v24;
      v50 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v10);
      v11 = (const CHAR *)*((_QWORD *)v5 + 8);
      v25 = v5[6];
      v52 = &v25;
      v53 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v11);
      v12 = (const CHAR *)*((_QWORD *)v5 + 10);
      v26 = v5[18];
      v55 = &v26;
      v56 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v58, *((LPCWSTR *)v5 + 11));
      v13 = (const CHAR *)*((_QWORD *)v5 + 13);
      v27 = v5[24];
      v59 = &v27;
      v60 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCWSTR *)v5 + 14));
      v14 = v5[2];
      v15 = (const CHAR *)*((_QWORD *)v5 + 5);
      v63 = &v21;
      v22 = v5[15];
      v21 = v14;
      v65 = &v22;
      v64 = 4LL;
      v66 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v67, v15);
      v69 = 1LL;
      v68 = v20;
      TlgWrite(v16, &unk_18050B822, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x16u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v17 = (const struct _TlgProvider_t *)v7[1];
    if ( *(_DWORD *)v17 > 5u )
    {
      v31 = 8LL;
      v30 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v32 = &v22;
      v22 = v18;
      v33 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 4LL;
      v21 = CurrentThreadId;
      v37 = 1LL;
      v34 = &v21;
      v36 = v20;
      TlgWrite(v17, &unk_18050B5D6, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v29);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::NotifyRequestFocusChange *)((char *)this + 8));
}
