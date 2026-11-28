/*
 * XREFs of ?Stop@GetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802E8CA8
 * Callers:
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802FBB5C (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::GetViewSizeAndPositionInternal::Stop(
        NotesManagerTraceLogging::GetViewSizeAndPositionInternal *this,
        void *a2,
        const struct tagSIZE *a3,
        const struct tagPOINT *a4)
{
  int *v4; // rsi
  int v8; // eax
  int *v9; // rsi
  __int64 v10; // rcx
  _QWORD *v11; // rax
  const CHAR *v12; // rdx
  const CHAR *v13; // rdx
  const WCHAR *v14; // rdx
  const CHAR *v15; // rdx
  const CHAR *v16; // rdx
  const CHAR *v17; // rdx
  DWORD v18; // ecx
  const CHAR *v19; // rdx
  TraceLoggingHProvider v20; // r10
  const struct _TlgProvider_t *v21; // rsi
  int v22; // ecx
  DWORD CurrentThreadId; // eax
  DWORD v24; // [rsp+38h] [rbp-D0h] BYREF
  int v25; // [rsp+3Ch] [rbp-CCh] BYREF
  int v26; // [rsp+40h] [rbp-C8h] BYREF
  int v27; // [rsp+44h] [rbp-C4h] BYREF
  int v28; // [rsp+48h] [rbp-C0h] BYREF
  int v29; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v31; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-A0h] BYREF
  double *v33; // [rsp+88h] [rbp-80h]
  __int64 v34; // [rsp+90h] [rbp-78h]
  __int64 *v35; // [rsp+98h] [rbp-70h]
  __int64 v36; // [rsp+A0h] [rbp-68h]
  DWORD *v37; // [rsp+A8h] [rbp-60h]
  __int64 v38; // [rsp+B0h] [rbp-58h]
  _QWORD v39[2]; // [rsp+B8h] [rbp-50h] BYREF
  const struct tagSIZE *v40; // [rsp+C8h] [rbp-40h]
  __int64 v41; // [rsp+D0h] [rbp-38h]
  _QWORD v42[2]; // [rsp+D8h] [rbp-30h] BYREF
  const struct tagPOINT *v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  _QWORD v45[4]; // [rsp+F8h] [rbp-10h] BYREF
  char v46[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v47; // [rsp+128h] [rbp+20h]
  __int64 v48; // [rsp+130h] [rbp+28h]
  char v49[16]; // [rsp+138h] [rbp+30h] BYREF
  char v50[16]; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v51; // [rsp+158h] [rbp+50h]
  __int64 v52; // [rsp+160h] [rbp+58h]
  char v53[16]; // [rsp+168h] [rbp+60h] BYREF
  char v54[16]; // [rsp+178h] [rbp+70h] BYREF
  DWORD *v55; // [rsp+188h] [rbp+80h]
  __int64 v56; // [rsp+190h] [rbp+88h]
  int *v57; // [rsp+198h] [rbp+90h]
  __int64 v58; // [rsp+1A0h] [rbp+98h]
  char v59[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  void **v60; // [rsp+1B8h] [rbp+B0h]
  __int64 v61; // [rsp+1C0h] [rbp+B8h]
  const struct tagSIZE *v62; // [rsp+1C8h] [rbp+C0h]
  __int64 v63; // [rsp+1D0h] [rbp+C8h]
  LONG *p_cy; // [rsp+1D8h] [rbp+D0h]
  __int64 v65; // [rsp+1E0h] [rbp+D8h]
  const struct tagPOINT *v66; // [rsp+1E8h] [rbp+E0h]
  __int64 v67; // [rsp+1F0h] [rbp+E8h]
  LONG *p_y; // [rsp+1F8h] [rbp+F0h]
  __int64 v69; // [rsp+200h] [rbp+F8h]
  void *v70; // [rsp+250h] [rbp+148h] BYREF

  v70 = a2;
  v4 = (int *)*((_QWORD *)this + 6);
  v8 = v4[19];
  if ( v8 < 0 && v8 == v4[21] )
    v9 = v4 + 20;
  else
    v9 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v11 = wil::details::static_lazy<NotesManagerLogging>::get(
          v10,
          (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v9 )
  {
    if ( *(_DWORD *)v11[1] > 5u )
    {
      v12 = (const CHAR *)*((_QWORD *)v9 + 6);
      v33 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v34 = 8LL;
      v35 = &v31;
      v26 = v9[1];
      v37 = (DWORD *)&v26;
      v31 = 0x1000000LL;
      v36 = 8LL;
      v38 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v39, v12);
      v13 = (const CHAR *)*((_QWORD *)v9 + 15);
      v40 = (const struct tagSIZE *)(v9 + 14);
      v41 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v42, v13);
      v14 = (const WCHAR *)*((_QWORD *)v9 + 2);
      v27 = *v9;
      v43 = (const struct tagPOINT *)&v27;
      v44 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v45, v14);
      v15 = (const CHAR *)*((_QWORD *)v9 + 8);
      v28 = v9[6];
      v45[2] = &v28;
      v45[3] = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v15);
      v16 = (const CHAR *)*((_QWORD *)v9 + 10);
      v29 = v9[18];
      v47 = &v29;
      v48 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCWSTR *)v9 + 11));
      v17 = (const CHAR *)*((_QWORD *)v9 + 13);
      LODWORD(v30) = v9[24];
      v51 = &v30;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v17);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v54, *((LPCWSTR *)v9 + 14));
      v18 = v9[2];
      v19 = (const CHAR *)*((_QWORD *)v9 + 5);
      v55 = &v24;
      v25 = v9[15];
      v24 = v18;
      v57 = &v25;
      v56 = 4LL;
      v58 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v19);
      v61 = 8LL;
      p_cy = &a3->cy;
      v60 = &v70;
      v62 = a3;
      v63 = 4LL;
      v65 = 4LL;
      v66 = a4;
      v67 = 4LL;
      p_y = &a4->y;
      v69 = 4LL;
      TlgWrite(v20, &unk_180509D3C, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x1Au, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v21 = (const struct _TlgProvider_t *)v11[1];
    if ( *(_DWORD *)v21 > 5u )
    {
      v34 = 8LL;
      v33 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v22 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v35 = (__int64 *)&v25;
      v25 = v22;
      v36 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v38 = 4LL;
      v24 = CurrentThreadId;
      v39[1] = 8LL;
      v37 = &v24;
      v39[0] = &v70;
      v42[0] = &a3->cy;
      v45[0] = &a4->y;
      v40 = a3;
      v41 = 4LL;
      v42[1] = 4LL;
      v43 = a4;
      v44 = 4LL;
      v45[1] = 4LL;
      TlgWrite(v21, &unk_180509EB7, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::GetViewSizeAndPositionInternal *)((char *)this + 8));
}
