/*
 * XREFs of ?Stop@DisableActivationTimeout@NotesManagerTraceLogging@@QEAAX_N@Z @ 0x1802E7D04
 * Callers:
 *     ?_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802F9BF8 (-_DisableActivationTimeout@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::DisableActivationTimeout::Stop(
        NotesManagerTraceLogging::DisableActivationTimeout *this,
        char a2)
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
  DWORD v20; // [rsp+38h] [rbp-D0h] BYREF
  int v21; // [rsp+3Ch] [rbp-CCh] BYREF
  int v22; // [rsp+40h] [rbp-C8h] BYREF
  int v23; // [rsp+44h] [rbp-C4h] BYREF
  int v24; // [rsp+48h] [rbp-C0h] BYREF
  int v25; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v26; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-B0h] BYREF
  char v28[32]; // [rsp+68h] [rbp-A0h] BYREF
  double *v29; // [rsp+88h] [rbp-80h]
  __int64 v30; // [rsp+90h] [rbp-78h]
  int *v31; // [rsp+98h] [rbp-70h]
  __int64 v32; // [rsp+A0h] [rbp-68h]
  DWORD *v33; // [rsp+A8h] [rbp-60h]
  __int64 v34; // [rsp+B0h] [rbp-58h]
  char *v35; // [rsp+B8h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-48h]
  char pData[32]; // [rsp+C8h] [rbp-40h] BYREF
  double *v38; // [rsp+E8h] [rbp-20h]
  __int64 v39; // [rsp+F0h] [rbp-18h]
  __int64 *v40; // [rsp+F8h] [rbp-10h]
  __int64 v41; // [rsp+100h] [rbp-8h]
  int *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  char v44[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v45; // [rsp+128h] [rbp+20h]
  __int64 v46; // [rsp+130h] [rbp+28h]
  char v47[16]; // [rsp+138h] [rbp+30h] BYREF
  int *v48; // [rsp+148h] [rbp+40h]
  __int64 v49; // [rsp+150h] [rbp+48h]
  char v50[16]; // [rsp+158h] [rbp+50h] BYREF
  int *v51; // [rsp+168h] [rbp+60h]
  __int64 v52; // [rsp+170h] [rbp+68h]
  char v53[16]; // [rsp+178h] [rbp+70h] BYREF
  int *v54; // [rsp+188h] [rbp+80h]
  __int64 v55; // [rsp+190h] [rbp+88h]
  char v56[16]; // [rsp+198h] [rbp+90h] BYREF
  char v57[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 *v58; // [rsp+1B8h] [rbp+B0h]
  __int64 v59; // [rsp+1C0h] [rbp+B8h]
  char v60[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  char v61[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  DWORD *v62; // [rsp+1E8h] [rbp+E0h]
  __int64 v63; // [rsp+1F0h] [rbp+E8h]
  int *v64; // [rsp+1F8h] [rbp+F0h]
  __int64 v65; // [rsp+200h] [rbp+F8h]
  char v66[16]; // [rsp+208h] [rbp+100h] BYREF
  char *v67; // [rsp+218h] [rbp+110h]
  __int64 v68; // [rsp+220h] [rbp+118h]
  char v69; // [rsp+260h] [rbp+158h] BYREF

  v69 = a2;
  v2 = (int *)*((_QWORD *)this + 6);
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
      v38 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v39 = 8LL;
      v40 = &v27;
      v22 = v5[1];
      v42 = &v22;
      v27 = 0x1000000LL;
      v41 = 8LL;
      v43 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v44, v8);
      v9 = (const CHAR *)*((_QWORD *)v5 + 15);
      v45 = v5 + 14;
      v46 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v9);
      v10 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v23 = *v5;
      v48 = &v23;
      v49 = 4LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v10);
      v11 = (const CHAR *)*((_QWORD *)v5 + 8);
      v24 = v5[6];
      v51 = &v24;
      v52 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v11);
      v12 = (const CHAR *)*((_QWORD *)v5 + 10);
      v25 = v5[18];
      v54 = &v25;
      v55 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v12);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCWSTR *)v5 + 11));
      v13 = (const CHAR *)*((_QWORD *)v5 + 13);
      LODWORD(v26) = v5[24];
      v58 = &v26;
      v59 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v13);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCWSTR *)v5 + 14));
      v14 = v5[2];
      v15 = (const CHAR *)*((_QWORD *)v5 + 5);
      v62 = &v20;
      v21 = v5[15];
      v20 = v14;
      v64 = &v21;
      v63 = 4LL;
      v65 = 4LL;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v15);
      v68 = 1LL;
      v67 = &v69;
      TlgWrite(v16, &unk_180507C9D, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x16u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v17 = (const struct _TlgProvider_t *)v7[1];
    if ( *(_DWORD *)v17 > 5u )
    {
      v30 = 8LL;
      v29 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
      v18 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v31 = &v21;
      v21 = v18;
      v32 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 4LL;
      v20 = CurrentThreadId;
      v36 = 1LL;
      v33 = &v20;
      v35 = &v69;
      TlgWrite(v17, &unk_180507DFC, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 6u, (EVENT_DATA_DESCRIPTOR *)v28);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::DisableActivationTimeout *)((char *)this + 8));
}
