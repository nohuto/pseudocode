/*
 * XREFs of ?Stop@IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAAXQEAUHWND__@@H@Z @ 0x1802E9034
 * Callers:
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802E0B30 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::catch$3 @ 0x1802E0D05 (_NotesManager--IsFocusOnAnyNote_--_1_--catch$3.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18001F900 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     ?zInternalStop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003C88C (-zInternalStop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsPro.c)
 *     ?get@?$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z @ 0x180048868 (-get@-$static_lazy@VNotesManagerLogging@@@details@wil@@QEAAPEAVNotesManagerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall NotesManagerTraceLogging::IsFocusOnAnyNote::Stop(
        NotesManagerTraceLogging::IsFocusOnAnyNote *this,
        HWND a2,
        int a3)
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
  DWORD v16; // ecx
  const CHAR *v17; // rdx
  const void *v18; // rdx
  const struct _TlgProvider_t *v19; // r10
  const struct _TlgProvider_t *v20; // rcx
  const struct _TlgProvider_t *v21; // rdi
  int v22; // ecx
  DWORD CurrentThreadId; // eax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  DWORD v26; // [rsp+30h] [rbp-D0h] BYREF
  int v27; // [rsp+34h] [rbp-CCh] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  int v29; // [rsp+3Ch] [rbp-C4h] BYREF
  int v30; // [rsp+40h] [rbp-C0h] BYREF
  int v31; // [rsp+44h] [rbp-BCh] BYREF
  int v32; // [rsp+48h] [rbp-B8h] BYREF
  HWND v33; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v34; // [rsp+58h] [rbp-A8h] BYREF
  char v35; // [rsp+60h] [rbp-A0h] BYREF
  double *v36; // [rsp+80h] [rbp-80h]
  __int64 v37; // [rsp+88h] [rbp-78h]
  int *v38; // [rsp+90h] [rbp-70h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  DWORD *v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  HWND *v42; // [rsp+B0h] [rbp-50h]
  __int64 v43; // [rsp+B8h] [rbp-48h]
  int *v44; // [rsp+C0h] [rbp-40h]
  __int64 v45; // [rsp+C8h] [rbp-38h]
  char v46; // [rsp+D0h] [rbp-30h] BYREF
  double *v47; // [rsp+F0h] [rbp-10h]
  __int64 v48; // [rsp+F8h] [rbp-8h]
  __int64 *v49; // [rsp+100h] [rbp+0h]
  __int64 v50; // [rsp+108h] [rbp+8h]
  int *v51; // [rsp+110h] [rbp+10h]
  __int64 v52; // [rsp+118h] [rbp+18h]
  char v53[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v54; // [rsp+130h] [rbp+30h]
  __int64 v55; // [rsp+138h] [rbp+38h]
  char v56[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+158h] [rbp+58h]
  char v59[16]; // [rsp+160h] [rbp+60h] BYREF
  int *v60; // [rsp+170h] [rbp+70h]
  __int64 v61; // [rsp+178h] [rbp+78h]
  char v62[16]; // [rsp+180h] [rbp+80h] BYREF
  int *v63; // [rsp+190h] [rbp+90h]
  __int64 v64; // [rsp+198h] [rbp+98h]
  char v65[16]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v66[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  int *v67; // [rsp+1C0h] [rbp+C0h]
  __int64 v68; // [rsp+1C8h] [rbp+C8h]
  char v69[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  char v70[16]; // [rsp+1E0h] [rbp+E0h] BYREF
  DWORD *v71; // [rsp+1F0h] [rbp+F0h]
  __int64 v72; // [rsp+1F8h] [rbp+F8h]
  int *v73; // [rsp+200h] [rbp+100h]
  __int64 v74; // [rsp+208h] [rbp+108h]
  char v75[16]; // [rsp+210h] [rbp+110h] BYREF
  HWND *v76; // [rsp+220h] [rbp+120h]
  __int64 v77; // [rsp+228h] [rbp+128h]
  int *v78; // [rsp+230h] [rbp+130h]
  __int64 v79; // [rsp+238h] [rbp+138h]
  int v80; // [rsp+290h] [rbp+190h] BYREF

  v80 = a3;
  v3 = (int *)*((_QWORD *)this + 6);
  v6 = v3[19];
  if ( v6 < 0 && v6 == v3[21] )
    v7 = v3 + 20;
  else
    v7 = 0LL;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v9 = wil::details::static_lazy<NotesManagerLogging>::get(
         v8,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v7 )
  {
    if ( *(_DWORD *)v9[1] <= 5u )
      goto LABEL_11;
    v10 = (const CHAR *)*((_QWORD *)v7 + 6);
    v47 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v48 = 8LL;
    v49 = &v34;
    v28 = v7[1];
    v51 = &v28;
    v34 = 0x1000000LL;
    v50 = 8LL;
    v52 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v53, v10);
    v11 = (const CHAR *)*((_QWORD *)v7 + 15);
    v54 = v7 + 14;
    v55 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, v11);
    v12 = (const WCHAR *)*((_QWORD *)v7 + 2);
    v29 = *v7;
    v57 = &v29;
    v58 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v59, v12);
    v13 = (const CHAR *)*((_QWORD *)v7 + 8);
    v30 = v7[6];
    v60 = &v30;
    v61 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, v13);
    v14 = (const CHAR *)*((_QWORD *)v7 + 10);
    v31 = v7[18];
    v63 = &v31;
    v64 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v14);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCWSTR *)v7 + 11));
    v15 = (const CHAR *)*((_QWORD *)v7 + 13);
    v32 = v7[24];
    v67 = &v32;
    v68 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v15);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v70, *((LPCWSTR *)v7 + 14));
    v16 = v7[2];
    v17 = (const CHAR *)*((_QWORD *)v7 + 5);
    v71 = &v26;
    v27 = v7[15];
    v26 = v16;
    v73 = &v27;
    v72 = 4LL;
    v74 = 4LL;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v75, v17);
    v77 = 8LL;
    v76 = &v33;
    v78 = &v80;
    pData = (EVENT_DATA_DESCRIPTOR *)&v46;
    cData = 23;
    v79 = 4LL;
    v18 = &unk_180506EAA;
    v20 = v19;
  }
  else
  {
    v21 = (const struct _TlgProvider_t *)v9[1];
    if ( *(_DWORD *)v21 <= 5u )
      goto LABEL_11;
    v37 = 8LL;
    v36 = &`PWSExperienceManagerTelemetry::CustomApplicationLaunch::StopActivity'::`10'::_TlgActivityPrivacyTag;
    v22 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
    v38 = &v27;
    v27 = v22;
    v39 = 4LL;
    CurrentThreadId = GetCurrentThreadId();
    v41 = 4LL;
    v18 = &unk_180507016;
    v26 = CurrentThreadId;
    v20 = v21;
    v43 = 8LL;
    v40 = &v26;
    v42 = &v33;
    v44 = &v80;
    pData = (EVENT_DATA_DESCRIPTOR *)&v35;
    cData = 7;
    v45 = 4LL;
  }
  v33 = a2;
  TlgWrite(v20, v18, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, cData, pData);
LABEL_11:
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTraceLogging::IsFocusOnAnyNote *)((char *)this + 8));
}
