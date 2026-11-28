/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x14002EFE0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgCreateSz @ 0x140049244 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     atexit @ 0x14004A3FC (atexit.c)
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x140060FC4 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x140061684 (_TlgWrite.c)
 */

void __fastcall wil::details::FeatureLoggingHook(
        wil::details *this,
        unsigned __int16 *a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        const struct FEATURE_ERROR *a4,
        int *a5,
        const enum wil_ReportingKind *a6,
        const enum wil_VariantReportingKind *a7,
        char a8)
{
  int v8; // r15d
  unsigned __int16 **v11; // rdi
  PVOID v12; // r8
  ULONGLONG *v13; // r9
  __int128 v14; // xmm0
  _DWORD *v15; // rcx
  int *v16; // r14
  __int64 v17; // rcx
  __int16 v18; // ax
  int v19; // edx
  int v20; // edx
  __int64 v21; // rcx
  const enum wil_ReportingKind *v22; // r14
  __int64 v23; // rcx
  __int16 v24; // ax
  int v25; // edx
  int v26; // edx
  __int64 v27; // r10
  __int16 v28; // ax
  int v29; // ecx
  int v30; // ecx
  const CHAR *v31; // rdx
  const CHAR *v32; // rdx
  __int64 v33; // r9
  const CHAR *v34; // rdx
  __int64 v35; // r9
  const CHAR *v36; // rdx
  TraceLoggingHProvider v37; // r10
  int v38; // [rsp+38h] [rbp-D0h] BYREF
  BOOL fPending; // [rsp+3Ch] [rbp-CCh] BYREF
  int v40; // [rsp+40h] [rbp-C8h] BYREF
  int v41; // [rsp+44h] [rbp-C4h] BYREF
  LPVOID Context[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+68h] [rbp-A0h] BYREF
  int *v44; // [rsp+88h] [rbp-80h]
  __int64 v45; // [rsp+90h] [rbp-78h]
  LPVOID *v46; // [rsp+98h] [rbp-70h]
  __int64 v47; // [rsp+A0h] [rbp-68h]
  int *v48; // [rsp+A8h] [rbp-60h]
  __int64 v49; // [rsp+B0h] [rbp-58h]
  BOOL *p_fPending; // [rsp+B8h] [rbp-50h]
  __int64 v51; // [rsp+C0h] [rbp-48h]
  const struct FEATURE_LOGGED_TRAITS *v52; // [rsp+C8h] [rbp-40h]
  __int64 v53; // [rsp+D0h] [rbp-38h]
  LPVOID *v54; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v55; // [rsp+E0h] [rbp-28h]
  char *v56; // [rsp+E8h] [rbp-20h]
  __int64 v57; // [rsp+F0h] [rbp-18h]
  _QWORD v58[2]; // [rsp+F8h] [rbp-10h] BYREF
  char v59[16]; // [rsp+108h] [rbp+0h] BYREF
  char v60[16]; // [rsp+118h] [rbp+10h] BYREF
  char *v61; // [rsp+128h] [rbp+20h]
  __int64 v62; // [rsp+130h] [rbp+28h]
  char v63[16]; // [rsp+138h] [rbp+30h] BYREF
  char v64[16]; // [rsp+148h] [rbp+40h] BYREF
  char v65[16]; // [rsp+158h] [rbp+50h] BYREF
  char v66[16]; // [rsp+168h] [rbp+60h] BYREF
  char *v67; // [rsp+178h] [rbp+70h]
  __int64 v68; // [rsp+180h] [rbp+78h]
  char v69[16]; // [rsp+188h] [rbp+80h] BYREF
  char *v70; // [rsp+198h] [rbp+90h]
  __int64 v71; // [rsp+1A0h] [rbp+98h]
  int v72; // [rsp+1E8h] [rbp+E0h] BYREF

  v72 = (int)this;
  v8 = (int)a4;
  Context[0] = 0LL;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &fPending, Context)
    && fPending )
  {
    Context[0] = &qword_1400C1C28;
    qword_1400C1C28 = &wil::details::FeatureLogging::`vftable';
    qword_1400C1C40 = &`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
    v11 = (unsigned __int16 **)qword_1400C1C40;
    qword_1400C1C30 = (__int64)qword_1400C1C40;
    byte_1400C1C38 = 1;
    v12 = qword_1400C1C40;
    v13 = (ULONGLONG *)((char *)qword_1400C1C40 + 32);
    v14 = *(_OWORD *)(*((_QWORD *)qword_1400C1C40 + 1) - 16LL);
    *((_QWORD *)qword_1400C1C40 + 5) = 0LL;
    v11[6] = 0LL;
    *(_OWORD *)&Context[1] = v14;
    if ( !EtwEventRegister((LPCGUID)&Context[1], (PENABLECALLBACK)TlgEnableCallback, v12, v13) )
      EtwEventSetInformation((REGHANDLE)v11[4], (EVENT_INFO_CLASS)2, v11[1], *v11[1]);
    dword_1400C1C3C = 1;
    (*(void (__fastcall **)(void *))(qword_1400C1C28 + 8LL))(&qword_1400C1C28);
    InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &qword_1400C1C28);
  }
  v15 = (_DWORD *)*((_QWORD *)Context[0] + 1);
  if ( v15 && *v15 )
  {
    v16 = a5;
    if ( a5 )
    {
      v17 = *(_QWORD *)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                          v15,
                          lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                      + 8);
      if ( *(_DWORD *)v17 > 5u
        && (*(_BYTE *)(v17 + 16) & 2) != 0
        && (*(_QWORD *)(v17 + 24) & 2LL) == *(_QWORD *)(v17 + 24) )
      {
        v45 = 4LL;
        v44 = &v72;
        v18 = -1;
        if ( a2 )
          v19 = *a2;
        else
          v19 = -1;
        v41 = v19;
        v46 = (LPVOID *)&v41;
        v47 = 4LL;
        if ( a2 )
          v20 = a2[1];
        else
          v20 = -1;
        v40 = v20;
        v48 = &v40;
        v49 = 4LL;
        if ( a2 )
          v18 = *((unsigned __int8 *)a2 + 4);
        LOWORD(fPending) = v18;
        v51 = 2LL;
        p_fPending = &fPending;
        LOBYTE(v38) = v8 != 0;
        v53 = 1LL;
        v52 = (const struct FEATURE_LOGGED_TRAITS *)&v38;
        LODWORD(Context[0]) = *v16;
        v54 = Context;
        v56 = &a8;
        v55 = 4LL;
        v57 = 8LL;
        TlgWrite((TraceLoggingHProvider)v17, &unk_1400A2DA4, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v8 )
        {
          v21 = *(_QWORD *)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                              v17,
                              lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                          + 8);
          if ( *(_DWORD *)v21 > 5u
            && (*(_BYTE *)(v21 + 16) & 0xA) != 0
            && (*(_QWORD *)(v21 + 24) & 0xALL) == *(_QWORD *)(v21 + 24) )
          {
            v45 = 4LL;
            v44 = &v72;
            LODWORD(Context[0]) = *a2;
            v46 = Context;
            v40 = a2[1];
            v48 = &v40;
            LOWORD(fPending) = *((unsigned __int8 *)a2 + 4);
            p_fPending = &fPending;
            v52 = (const struct FEATURE_LOGGED_TRAITS *)&v38;
            v41 = *v16;
            v54 = (LPVOID *)&v41;
            v56 = &a8;
            v47 = 4LL;
            v49 = 4LL;
            v51 = 2LL;
            LOBYTE(v38) = 1;
            v53 = 1LL;
            v55 = 4LL;
            v57 = 8LL;
            TlgWrite((TraceLoggingHProvider)v21, &unk_1400A30F3, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
    else
    {
      v22 = a6;
      if ( a6 )
      {
        v23 = *(_QWORD *)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                            v15,
                            lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                        + 8);
        if ( *(_DWORD *)v23 > 5u
          && (*(_BYTE *)(v23 + 16) & 4) != 0
          && (*(_QWORD *)(v23 + 24) & 4LL) == *(_QWORD *)(v23 + 24) )
        {
          v45 = 4LL;
          v44 = &v72;
          v24 = -1;
          if ( a2 )
            v25 = *a2;
          else
            v25 = -1;
          LODWORD(Context[0]) = v25;
          v46 = Context;
          v47 = 4LL;
          if ( a2 )
            v26 = a2[1];
          else
            v26 = -1;
          v40 = v26;
          v48 = &v40;
          v49 = 4LL;
          if ( a2 )
            v24 = *((unsigned __int8 *)a2 + 4);
          LOWORD(fPending) = v24;
          v51 = 2LL;
          p_fPending = &fPending;
          LOBYTE(v38) = v8 != 0;
          v53 = 1LL;
          v52 = (const struct FEATURE_LOGGED_TRAITS *)&v38;
          v41 = *(_DWORD *)v22;
          v54 = (LPVOID *)&v41;
          v56 = (char *)&a7;
          v58[0] = &a8;
          v55 = 4LL;
          v57 = 1LL;
          v58[1] = 8LL;
          TlgWrite((TraceLoggingHProvider)v23, &unk_1400A306B, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( a3 )
      {
        v27 = *(_QWORD *)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                            v15,
                            lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                        + 8);
        if ( *(_DWORD *)v27 > 2u
          && (*(_BYTE *)(v27 + 16) & 1) != 0
          && (*(_QWORD *)(v27 + 24) & 1LL) == *(_QWORD *)(v27 + 24) )
        {
          v45 = 4LL;
          v44 = &v72;
          v28 = -1;
          if ( a2 )
            v29 = *a2;
          else
            v29 = -1;
          LODWORD(Context[0]) = v29;
          v46 = Context;
          v47 = 4LL;
          if ( a2 )
            v30 = a2[1];
          else
            v30 = -1;
          v40 = v30;
          v48 = &v40;
          v49 = 4LL;
          if ( a2 )
            v28 = *((unsigned __int8 *)a2 + 4);
          v31 = (const CHAR *)*((_QWORD *)a3 + 1);
          LOWORD(fPending) = v28;
          p_fPending = &fPending;
          v51 = 2LL;
          v52 = a3;
          v53 = 4LL;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v54, v31);
          v32 = (const CHAR *)*((_QWORD *)a3 + 3);
          v56 = (char *)a3 + 4;
          v57 = v33;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v32);
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCSTR *)a3 + 2));
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCSTR *)a3 + 8));
          v34 = (const CHAR *)*((_QWORD *)a3 + 9);
          v61 = (char *)a3 + 56;
          v62 = v35;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v34);
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, *((LPCSTR *)a3 + 12));
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCSTR *)a3 + 6));
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCSTR *)a3 + 5));
          v36 = (const CHAR *)*((_QWORD *)a3 + 11);
          v67 = (char *)a3 + 32;
          v68 = 4LL;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v36);
          v71 = 4LL;
          v70 = (char *)a3 + 80;
          TlgWrite(v37, &unk_1400A2E15, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
}
