/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18003AE90
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003871C (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x18000F200 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ @ 0x180020104 (--0TraceLoggingProvider@wil@@IEAA@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x1800202B8 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     _TlgCreateSz @ 0x180020528 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     atexit @ 0x180057E80 (atexit.c)
 */

void __fastcall wil::details::FeatureLoggingHook(
        wil::details *this,
        unsigned __int16 *a2,
        const struct FEATURE_LOGGED_TRAITS *a3,
        const struct FEATURE_ERROR *a4,
        BOOL *a5,
        BOOL *a6,
        const enum wil_VariantReportingKind *a7,
        char a8)
{
  int v8; // r15d
  __int64 v11; // rdx
  struct _TlgProvider_t *v12; // r8
  void *v13; // r8
  BOOL *v14; // r14
  void *v15; // r8
  __int64 v16; // rdx
  const struct _TlgProvider_t *v17; // r10
  __int16 v18; // ax
  int v19; // ecx
  int v20; // ecx
  void *v21; // r8
  const struct _TlgProvider_t *v22; // rcx
  const struct _TlgProvider_t *v23; // rcx
  BOOL *v24; // r14
  void *v25; // r8
  const struct _TlgProvider_t *v26; // rcx
  __int64 v27; // rdx
  const struct _TlgProvider_t *v28; // rcx
  __int16 v29; // ax
  int v30; // edx
  int v31; // edx
  void *v32; // r8
  __int16 v33; // ax
  int v34; // ecx
  int v35; // ecx
  const CHAR *v36; // rdx
  const CHAR *v37; // rdx
  const CHAR *v38; // rdx
  const CHAR *v39; // rdx
  TraceLoggingHProvider v40; // r10
  _BYTE v41[4]; // [rsp+30h] [rbp-D0h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-CCh] BYREF
  int v43; // [rsp+38h] [rbp-C8h] BYREF
  int v44; // [rsp+3Ch] [rbp-C4h] BYREF
  LPVOID v45; // [rsp+40h] [rbp-C0h] BYREF
  BOOL v46; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID Context[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v49; // [rsp+80h] [rbp-80h]
  __int64 v50; // [rsp+88h] [rbp-78h]
  int *v51; // [rsp+90h] [rbp-70h]
  __int64 v52; // [rsp+98h] [rbp-68h]
  int *v53; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h]
  BOOL *p_fPending; // [rsp+B0h] [rbp-50h]
  __int64 v56; // [rsp+B8h] [rbp-48h]
  const struct FEATURE_LOGGED_TRAITS *v57; // [rsp+C0h] [rbp-40h]
  __int64 v58; // [rsp+C8h] [rbp-38h]
  void *v59; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v60; // [rsp+D8h] [rbp-28h]
  char *v61; // [rsp+E0h] [rbp-20h]
  __int64 v62; // [rsp+E8h] [rbp-18h]
  _QWORD v63[2]; // [rsp+F0h] [rbp-10h] BYREF
  char v64[16]; // [rsp+100h] [rbp+0h] BYREF
  char v65[16]; // [rsp+110h] [rbp+10h] BYREF
  char *v66; // [rsp+120h] [rbp+20h]
  __int64 v67; // [rsp+128h] [rbp+28h]
  char v68[16]; // [rsp+130h] [rbp+30h] BYREF
  char v69[16]; // [rsp+140h] [rbp+40h] BYREF
  char v70[16]; // [rsp+150h] [rbp+50h] BYREF
  char v71[16]; // [rsp+160h] [rbp+60h] BYREF
  char *v72; // [rsp+170h] [rbp+70h]
  __int64 v73; // [rsp+178h] [rbp+78h]
  char v74[16]; // [rsp+180h] [rbp+80h] BYREF
  char *v75; // [rsp+190h] [rbp+90h]
  __int64 v76; // [rsp+198h] [rbp+98h]
  int v77; // [rsp+1F0h] [rbp+F0h] BYREF

  v77 = (int)this;
  v8 = (int)a4;
  Context[0] = 0LL;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &fPending, Context)
    && fPending )
  {
    Context[0] = qword_18055A878;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055A878);
    qword_18055A878[0] = v11;
    qword_18055A890 = v12;
    atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A878, qword_18055A890, v13);
    InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, qword_18055A878);
  }
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)Context[0], 0) )
  {
    v14 = a5;
    if ( a5 )
    {
      v45 = 0LL;
      if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &v46, &v45) && v46 )
      {
        v45 = qword_18055A878;
        wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055A878);
        qword_18055A878[0] = &ImmersiveIconsLogging::`vftable';
        qword_18055A890 = (struct _TlgProvider_t *)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
        atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
        wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A878, qword_18055A890, v15);
        InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, qword_18055A878);
      }
      if ( **((_DWORD **)v45 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v45 + 1), 2uLL) )
      {
        v50 = 4LL;
        v49 = &v77;
        v18 = -1;
        if ( a2 )
          v19 = *a2;
        else
          v19 = -1;
        v43 = v19;
        v51 = &v43;
        v52 = 4LL;
        if ( a2 )
          v20 = a2[1];
        else
          v20 = -1;
        v44 = v20;
        v53 = &v44;
        v54 = 4LL;
        if ( a2 )
          v18 = *((unsigned __int8 *)a2 + 4);
        LOWORD(fPending) = v18;
        v56 = v16;
        p_fPending = &fPending;
        v41[0] = v8 != 0;
        v58 = 1LL;
        v57 = (const struct FEATURE_LOGGED_TRAITS *)v41;
        LODWORD(Context[0]) = *v14;
        v59 = Context;
        v61 = &a8;
        v60 = 4LL;
        v62 = 8LL;
        TlgWrite(v17, &unk_180482B89, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_BYTE *)a2 + 4) == 1 && v8 )
      {
        v45 = 0LL;
        if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, (PBOOL)Context, &v45)
          && LODWORD(Context[0]) )
        {
          v45 = qword_18055A878;
          wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055A878);
          qword_18055A878[0] = &ImmersiveIconsLogging::`vftable';
          qword_18055A890 = (struct _TlgProvider_t *)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
          atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
          wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A878, qword_18055A890, v21);
          InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, qword_18055A878);
        }
        v22 = (const struct _TlgProvider_t *)*((_QWORD *)v45 + 1);
        if ( *(_DWORD *)v22 > 5u )
        {
          if ( TlgKeywordOn(v22, 0xAuLL) )
          {
            v50 = 4LL;
            v49 = &v77;
            v44 = *a2;
            v51 = &v44;
            v43 = a2[1];
            v53 = &v43;
            LOWORD(fPending) = *((unsigned __int8 *)a2 + 4);
            p_fPending = &fPending;
            v57 = (const struct FEATURE_LOGGED_TRAITS *)v41;
            v46 = *v14;
            v59 = &v46;
            v61 = &a8;
            v52 = 4LL;
            v54 = 4LL;
            v56 = 2LL;
            v41[0] = 1;
            v58 = 1LL;
            v60 = 4LL;
            v62 = 8LL;
            TlgWrite(v23, &unk_180482B11, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
    else
    {
      v24 = a6;
      if ( a6 )
      {
        v45 = 0LL;
        if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, (PBOOL)Context, &v45)
          && LODWORD(Context[0]) )
        {
          v45 = qword_18055A878;
          wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055A878);
          qword_18055A878[0] = &ImmersiveIconsLogging::`vftable';
          qword_18055A890 = (struct _TlgProvider_t *)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
          atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
          wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A878, qword_18055A890, v25);
          InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, qword_18055A878);
        }
        v26 = (const struct _TlgProvider_t *)*((_QWORD *)v45 + 1);
        if ( *(_DWORD *)v26 > 5u && TlgKeywordOn(v26, 4uLL) )
        {
          v50 = v27;
          v49 = &v77;
          v29 = -1;
          if ( a2 )
            v30 = *a2;
          else
            v30 = -1;
          v44 = v30;
          v51 = &v44;
          v52 = 4LL;
          if ( a2 )
            v31 = a2[1];
          else
            v31 = -1;
          v43 = v31;
          v53 = &v43;
          v54 = 4LL;
          if ( a2 )
            v29 = *((unsigned __int8 *)a2 + 4);
          LOWORD(fPending) = v29;
          v56 = 2LL;
          p_fPending = &fPending;
          v41[0] = v8 != 0;
          v58 = 1LL;
          v57 = (const struct FEATURE_LOGGED_TRAITS *)v41;
          v46 = *v24;
          v59 = &v46;
          v61 = (char *)&a7;
          v63[0] = &a8;
          v60 = 4LL;
          v62 = 1LL;
          v63[1] = 8LL;
          TlgWrite(v28, &unk_180482A89, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( a3 )
      {
        v45 = 0LL;
        if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, (PBOOL)Context, &v45)
          && LODWORD(Context[0]) )
        {
          v45 = qword_18055A878;
          wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_18055A878);
          qword_18055A878[0] = &ImmersiveIconsLogging::`vftable';
          qword_18055A890 = (struct _TlgProvider_t *)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
          atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
          wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18055A878, qword_18055A890, v32);
          InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, qword_18055A878);
        }
        if ( **((_DWORD **)v45 + 1) > 2u && TlgKeywordOn(*((TraceLoggingHProvider *)v45 + 1), 1uLL) )
        {
          v50 = 4LL;
          v49 = &v77;
          v33 = -1;
          if ( a2 )
            v34 = *a2;
          else
            v34 = -1;
          v44 = v34;
          v51 = &v44;
          v52 = 4LL;
          if ( a2 )
            v35 = a2[1];
          else
            v35 = -1;
          v43 = v35;
          v53 = &v43;
          v54 = 4LL;
          if ( a2 )
            v33 = *((unsigned __int8 *)a2 + 4);
          v36 = (const CHAR *)*((_QWORD *)a3 + 1);
          LOWORD(fPending) = v33;
          p_fPending = &fPending;
          v56 = 2LL;
          v57 = a3;
          v58 = 4LL;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v59, v36);
          v37 = (const CHAR *)*((_QWORD *)a3 + 3);
          v61 = (char *)a3 + 4;
          v62 = 2LL;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v37);
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, *((LPCSTR *)a3 + 2));
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCSTR *)a3 + 8));
          v38 = (const CHAR *)*((_QWORD *)a3 + 9);
          v66 = (char *)a3 + 56;
          v67 = 2LL;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, v38);
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, *((LPCSTR *)a3 + 12));
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v70, *((LPCSTR *)a3 + 6));
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, *((LPCSTR *)a3 + 5));
          v39 = (const CHAR *)*((_QWORD *)a3 + 11);
          v72 = (char *)a3 + 32;
          v73 = 4LL;
          TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v74, v39);
          v76 = 4LL;
          v75 = (char *)a3 + 80;
          TlgWrite(v40, &unk_180482969, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
    }
  }
}
