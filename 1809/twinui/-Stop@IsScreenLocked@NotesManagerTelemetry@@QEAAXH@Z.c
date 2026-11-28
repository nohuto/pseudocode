/*
 * XREFs of ?Stop@IsScreenLocked@NotesManagerTelemetry@@QEAAXH@Z @ 0x1802CB7C0
 * Callers:
 *     ?IsScreenLocked@NotesManager@@EEAAJPEAH@Z @ 0x1802C3C10 (-IsScreenLocked@NotesManager@@EEAAJPEAH@Z.c)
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

void __fastcall NotesManagerTelemetry::IsScreenLocked::Stop(NotesManagerTelemetry::IsScreenLocked *this, int a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  int v8; // eax
  const CHAR *v9; // rdx
  const CHAR *v10; // rdx
  int v11; // ecx
  const WCHAR *v12; // rdx
  int v13; // ecx
  const CHAR *v14; // rdx
  DWORD v15; // ecx
  const CHAR *v16; // rdx
  int v17; // ecx
  const CHAR *v18; // rdx
  TraceLoggingHProvider v19; // r10
  const struct _TlgProvider_t *v20; // rdi
  int v21; // ecx
  DWORD CurrentThreadId; // eax
  int v23; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v24; // [rsp+3Ch] [rbp-CCh] BYREF
  int v25; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+44h] [rbp-C4h] BYREF
  int v27; // [rsp+48h] [rbp-C0h] BYREF
  int v28; // [rsp+4Ch] [rbp-BCh] BYREF
  char v29[32]; // [rsp+58h] [rbp-B0h] BYREF
  int *v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-88h]
  int v32; // [rsp+84h] [rbp-84h]
  DWORD *v33; // [rsp+88h] [rbp-80h]
  int v34; // [rsp+90h] [rbp-78h]
  int v35; // [rsp+94h] [rbp-74h]
  int *v36; // [rsp+98h] [rbp-70h]
  int v37; // [rsp+A0h] [rbp-68h]
  int v38; // [rsp+A4h] [rbp-64h]
  char pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  int *v40; // [rsp+C8h] [rbp-40h]
  int v41; // [rsp+D0h] [rbp-38h]
  int v42; // [rsp+D4h] [rbp-34h]
  char v43[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v44; // [rsp+E8h] [rbp-20h]
  int v45; // [rsp+F0h] [rbp-18h]
  int v46; // [rsp+F4h] [rbp-14h]
  char v47[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v48; // [rsp+108h] [rbp+0h]
  int v49; // [rsp+110h] [rbp+8h]
  int v50; // [rsp+114h] [rbp+Ch]
  char v51[16]; // [rsp+118h] [rbp+10h] BYREF
  int *v52; // [rsp+128h] [rbp+20h]
  int v53; // [rsp+130h] [rbp+28h]
  int v54; // [rsp+134h] [rbp+2Ch]
  char v55[16]; // [rsp+138h] [rbp+30h] BYREF
  DWORD *v56; // [rsp+148h] [rbp+40h]
  int v57; // [rsp+150h] [rbp+48h]
  int v58; // [rsp+154h] [rbp+4Ch]
  char v59[16]; // [rsp+158h] [rbp+50h] BYREF
  char v60[16]; // [rsp+168h] [rbp+60h] BYREF
  int *v61; // [rsp+178h] [rbp+70h]
  int v62; // [rsp+180h] [rbp+78h]
  int v63; // [rsp+184h] [rbp+7Ch]
  char v64[16]; // [rsp+188h] [rbp+80h] BYREF
  char v65[16]; // [rsp+198h] [rbp+90h] BYREF
  int *v66; // [rsp+1A8h] [rbp+A0h]
  int v67; // [rsp+1B0h] [rbp+A8h]
  int v68; // [rsp+1B4h] [rbp+ACh]

  v2 = (int *)*((_QWORD *)this + 6);
  LOBYTE(v23) = a2 != 0;
  v4 = v2[19];
  if ( v4 < 0 && v4 == v2[21] )
    v5 = v2 + 20;
  else
    v5 = 0LL;
  wil::ActivityBase<SingleViewExperienceLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStop((__int64)this);
  v7 = wil::details::static_lazy<NotesManagerLogging>::get(
         v6,
         (void (__cdecl *)())lambda_9f0b54745c9d4d1fdf6b76e6ef479bb0_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    if ( *(_DWORD *)v7[1] > 5u && TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x400000000000uLL) )
    {
      v8 = v5[1];
      v9 = (const CHAR *)*((_QWORD *)v5 + 6);
      v42 = 0;
      v26 = v8;
      v40 = &v26;
      v41 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v43, v9);
      v10 = (const CHAR *)*((_QWORD *)v5 + 15);
      v46 = 0;
      v44 = v5 + 14;
      v45 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v47, v10);
      v11 = *v5;
      v12 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v50 = 0;
      v27 = v11;
      v48 = &v27;
      v49 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v12);
      v13 = v5[6];
      v14 = (const CHAR *)*((_QWORD *)v5 + 8);
      v54 = 0;
      v28 = v13;
      v52 = &v28;
      v53 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v14);
      v15 = v5[18];
      v16 = (const CHAR *)*((_QWORD *)v5 + 10);
      v58 = 0;
      v24 = v15;
      v56 = &v24;
      v57 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v16);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCWSTR *)v5 + 11));
      v17 = v5[24];
      v18 = (const CHAR *)*((_QWORD *)v5 + 13);
      v63 = 0;
      v25 = v17;
      v61 = &v25;
      v62 = 4;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v18);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCWSTR *)v5 + 14));
      v68 = 0;
      v66 = &v23;
      v67 = 1;
      TlgWrite(v19, &unk_1804F0033, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 0x11u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else
  {
    v20 = (const struct _TlgProvider_t *)v7[1];
    if ( *(_DWORD *)v20 > 5u && TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x400000000000uLL) )
    {
      v21 = *(_DWORD *)(*((_QWORD *)this + 6) + 76LL);
      v32 = 0;
      v30 = &v25;
      v25 = v21;
      v31 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 0;
      v38 = 0;
      v24 = CurrentThreadId;
      v33 = &v24;
      v36 = &v23;
      v34 = 4;
      v37 = 1;
      TlgWrite(v20, &unk_1804EFFEB, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)v29);
    }
  }
  if ( *((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((NotesManagerTelemetry::IsScreenLocked *)((char *)this + 8));
}
