/*
 * XREFs of ?Stop@SetWindowVisibilityInternalShow@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x1802EB8E0
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1803005E8 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::SetWindowVisibilityInternalShow::Stop(
        NotesManagerTraceLogging::SetWindowVisibilityInternalShow *this,
        HWND a2,
        char a3,
        char a4,
        bool a5)
{
  int *v5; // rdi
  int v8; // eax
  int *v9; // rdi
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
  const void *v20; // rdx
  const struct _TlgProvider_t *v21; // r10
  const struct _TlgProvider_t *v22; // rcx
  const struct _TlgProvider_t *v23; // rdi
  int v24; // ecx
  DWORD CurrentThreadId; // eax
  UINT32 cData; // [rsp+28h] [rbp-E0h]
  DWORD v27; // [rsp+38h] [rbp-D0h] BYREF
  int v28; // [rsp+3Ch] [rbp-CCh] BYREF
  int v29; // [rsp+40h] [rbp-C8h] BYREF
  int v30; // [rsp+44h] [rbp-C4h] BYREF
  int v31; // [rsp+48h] [rbp-C0h] BYREF
  int v32; // [rsp+4Ch] [rbp-BCh] BYREF
  __int64 v33; // [rsp+50h] [rbp-B8h] BYREF
  HWND v34; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v35; // [rsp+60h] [rbp-A8h] BYREF
  char pData[32]; // [rsp+68h] [rbp-A0h] BYREF
  double *v37; // [rsp+88h] [rbp-80h]
  __int64 v38; // [rsp+90h] [rbp-78h]
  __int64 *v39; // [rsp+98h] [rbp-70h]
  __int64 v40; // [rsp+A0h] [rbp-68h]
  DWORD *v41; // [rsp+A8h] [rbp-60h]
  __int64 v42; // [rsp+B0h] [rbp-58h]
  _QWORD v43[2]; // [rsp+B8h] [rbp-50h] BYREF
  char *v44; // [rsp+C8h] [rbp-40h]
  __int64 v45; // [rsp+D0h] [rbp-38h]
  _QWORD v46[2]; // [rsp+D8h] [rbp-30h] BYREF
  bool *v47; // [rsp+E8h] [rbp-20h]
  __int64 v48; // [rsp+F0h] [rbp-18h]
  char v49[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v50; // [rsp+108h] [rbp+0h]
  __int64 v51; // [rsp+110h] [rbp+8h]
  char v52[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v53; // [rsp+128h] [rbp+20h]
  __int64 v54; // [rsp+130h] [rbp+28h]
  char v55[16]; // [rsp+138h] [rbp+30h] BYREF
  char v56[16]; // [rsp+148h] [rbp+40h] BYREF
  __int64 *v57; // [rsp+158h] [rbp+50h]
  __int64 v58; // [rsp+160h] [rbp+58h]
  char v59[16]; // [rsp+168h] [rbp+60h] BYREF
  char v60[16]; // [rsp+178h] [rbp+70h] BYREF
  DWORD *v61; // [rsp+188h] [rbp+80h]
  __int64 v62; // [rsp+190h] [rbp+88h]
  int *v63; // [rsp+198h] [rbp+90h]
  __int64 v64; // [rsp+1A0h] [rbp+98h]
  char v65[16]; // [rsp+1A8h] [rbp+A0h] BYREF
  HWND *v66; // [rsp+1B8h] [rbp+B0h]
  __int64 v67; // [rsp+1C0h] [rbp+B8h]
  char *v68; // [rsp+1C8h] [rbp+C0h]
  __int64 v69; // [rsp+1D0h] [rbp+C8h]
  char *v70; // [rsp+1D8h] [rbp+D0h]
  __int64 v71; // [rsp+1E0h] [rbp+D8h]
  bool *v72; // [rsp+1E8h] [rbp+E0h]
  __int64 v73; // [rsp+1F0h] [rbp+E8h]
  char v74; // [rsp+248h] [rbp+140h] BYREF
  char v75; // [rsp+250h] [rbp+148h] BYREF

  v75 = a4;
  v74 = a3;
  v5 = (int *)*((_QWORD *)this + 6);
  v8 = v5[19];
  if ( v8 < 0 && v8 == v5[21] )
    v9 = v5 + 20;
  else
    v9 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v11 = wil::details::static_lazy<NotesManagerLogging>::get(
          v10,
          (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v9 )
  {
    if ( *(_DWORD *)v11[1] <= 5u )
      goto LABEL_11;
    v12 = (const CHAR *)*((_QWORD *)v9 + 6);
    v37 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v38 = 8LL;
    v39 = &v35;
    v29 = v9[1];
    v41 = (DWORD *)&v29;
    v35 = 0x1000000LL;
    v40 = 8LL;
    v42 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v12);
    v13 = (const CHAR *)*((_QWORD *)v9 + 15);
    v44 = (char *)(v9 + 14);
    v45 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v46, v13);
    v14 = (const WCHAR *)*((_QWORD *)v9 + 2);
    v30 = *v9;
    v47 = (bool *)&v30;
    v48 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v49, v14);
    v15 = (const CHAR *)*((_QWORD *)v9 + 8);
    v31 = v9[6];
    v50 = &v31;
    v51 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v52, v15);
    v16 = (const CHAR *)*((_QWORD *)v9 + 10);
    v32 = v9[18];
    v53 = &v32;
    v54 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v16);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCWSTR *)v9 + 11));
    v17 = (const CHAR *)*((_QWORD *)v9 + 13);
    LODWORD(v33) = v9[24];
    v57 = &v33;
    v58 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v17);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v9 + 14));
    v18 = v9[2];
    v19 = (const CHAR *)*((_QWORD *)v9 + 5);
    v61 = &v27;
    v28 = v9[15];
    v27 = v18;
    v63 = &v28;
    v62 = 4LL;
    v64 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v19);
    v67 = 8LL;
    v66 = &v34;
    v69 = 1LL;
    v68 = &v74;
    v70 = &v75;
    v71 = 1LL;
    v73 = 1LL;
    v72 = &a5;
    v20 = &unk_18050CF0E;
    cData = 25;
    v22 = v21;
  }
  else
  {
    v23 = (const struct _TlgProvider_t *)v11[1];
    if ( *(_DWORD *)v23 <= 5u )
      goto LABEL_11;
    v38 = 8LL;
    v37 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v24 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v39 = (__int64 *)&v28;
    v28 = v24;
    v40 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v42 = 4LL;
    v27 = CurrentThreadId;
    v20 = &unk_18050D0A9;
    v46[0] = &v75;
    v41 = &v27;
    v47 = &a5;
    v43[0] = &v34;
    v22 = v23;
    v43[1] = 8LL;
    v44 = &v74;
    cData = 9;
    v45 = 1LL;
    v46[1] = 1LL;
    v48 = 1LL;
  }
  v34 = a2;
  TlgWrite(v22, v20, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::SetWindowVisibilityInternalShow *)((char *)this + 8));
}
