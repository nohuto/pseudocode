/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800B30C0
 * Callers:
 *     <none>
 * Callees:
 *     _TlgKeywordOn @ 0x180046EB0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18006B6B0 (_TlgCreateSz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x1800B3964 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     atexit @ 0x18010E124 (atexit.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x1801A4DE0 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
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
  _DWORD *v11; // rcx
  int *v12; // r14
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  const struct _TlgProvider_t *v16; // r10
  __int16 v17; // ax
  int v18; // ecx
  int v19; // ecx
  const struct _TlgProvider_t *v20; // rcx
  const struct _TlgProvider_t *v21; // rcx
  const enum wil_ReportingKind *v22; // r14
  const struct _TlgProvider_t *v23; // rcx
  __int64 v24; // rdx
  const struct _TlgProvider_t *v25; // rcx
  __int16 v26; // ax
  int v27; // edx
  int v28; // edx
  __int64 v29; // rax
  __int16 v30; // ax
  int v31; // ecx
  int v32; // ecx
  const CHAR *v33; // rdx
  const CHAR *v34; // rdx
  const CHAR *v35; // rdx
  const CHAR *v36; // rdx
  TraceLoggingHProvider v37; // r10
  _BYTE v38[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v39; // [rsp+34h] [rbp-CCh] BYREF
  int v40; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-C0h] BYREF
  BOOL fPending; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v44; // [rsp+70h] [rbp-90h]
  __int64 v45; // [rsp+78h] [rbp-88h]
  LPVOID *v46; // [rsp+80h] [rbp-80h]
  __int64 v47; // [rsp+88h] [rbp-78h]
  int *v48; // [rsp+90h] [rbp-70h]
  __int64 v49; // [rsp+98h] [rbp-68h]
  BOOL *p_fPending; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  const struct FEATURE_LOGGED_TRAITS *v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  LPVOID *p_Context; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v55; // [rsp+C8h] [rbp-38h]
  char *v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  _QWORD v58[2]; // [rsp+E0h] [rbp-20h] BYREF
  char v59[16]; // [rsp+F0h] [rbp-10h] BYREF
  char v60[16]; // [rsp+100h] [rbp+0h] BYREF
  char *v61; // [rsp+110h] [rbp+10h]
  __int64 v62; // [rsp+118h] [rbp+18h]
  char v63[16]; // [rsp+120h] [rbp+20h] BYREF
  char v64[16]; // [rsp+130h] [rbp+30h] BYREF
  char v65[16]; // [rsp+140h] [rbp+40h] BYREF
  char v66[16]; // [rsp+150h] [rbp+50h] BYREF
  char *v67; // [rsp+160h] [rbp+60h]
  __int64 v68; // [rsp+168h] [rbp+68h]
  char v69[16]; // [rsp+170h] [rbp+70h] BYREF
  char *v70; // [rsp+180h] [rbp+80h]
  __int64 v71; // [rsp+188h] [rbp+88h]
  int v72; // [rsp+1E0h] [rbp+E0h] BYREF

  v72 = (int)this;
  v8 = (int)a4;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    Context = qword_18067A640;
    qword_18067A640[0] = &Shell32Logging::`vftable';
    qword_18067A658 = (struct _TlgProvider_t *)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_18067A640, qword_18067A658);
    InitOnceComplete(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, qword_18067A640);
  }
  v11 = (_DWORD *)*((_QWORD *)Context + 1);
  if ( v11 && *v11 )
  {
    v12 = a5;
    if ( a5 )
    {
      v13 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
              v11,
              lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
      if ( **(_DWORD **)(v13 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v13 + 8), 2uLL) )
      {
        v45 = 4LL;
        v44 = &v72;
        v17 = -1;
        if ( a2 )
          v18 = *a2;
        else
          v18 = -1;
        v40 = v18;
        v46 = (LPVOID *)&v40;
        v47 = 4LL;
        if ( a2 )
          v19 = a2[1];
        else
          v19 = -1;
        v39 = v19;
        v48 = &v39;
        v49 = 4LL;
        if ( a2 )
          v17 = *((unsigned __int8 *)a2 + 4);
        LOWORD(fPending) = v17;
        v51 = v15;
        p_fPending = &fPending;
        v38[0] = v8 != 0;
        v53 = 1LL;
        v52 = (const struct FEATURE_LOGGED_TRAITS *)v38;
        LODWORD(Context) = *v12;
        p_Context = &Context;
        v56 = &a8;
        v55 = 4LL;
        v57 = 8LL;
        TlgWrite(v16, &unk_1805E694F, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v8 )
        {
          v20 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                                    v14,
                                                    lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                                                + 8);
          if ( *(_DWORD *)v20 > 5u )
          {
            if ( TlgKeywordOn(v20, 0xAuLL) )
            {
              v45 = 4LL;
              v44 = &v72;
              LODWORD(Context) = *a2;
              v46 = &Context;
              v39 = a2[1];
              v48 = &v39;
              LOWORD(fPending) = *((unsigned __int8 *)a2 + 4);
              p_fPending = &fPending;
              v52 = (const struct FEATURE_LOGGED_TRAITS *)v38;
              v40 = *v12;
              p_Context = (LPVOID *)&v40;
              v56 = &a8;
              v47 = 4LL;
              v49 = 4LL;
              v51 = 2LL;
              v38[0] = 1;
              v53 = 1LL;
              v55 = 4LL;
              v57 = 8LL;
              TlgWrite(v21, &unk_1805E69C0, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
        }
      }
    }
    else
    {
      v22 = a6;
      if ( a6 )
      {
        v23 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                                  v11,
                                                  lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                                              + 8);
        if ( *(_DWORD *)v23 > 5u && TlgKeywordOn(v23, 4uLL) )
        {
          v45 = v24;
          v44 = &v72;
          v26 = -1;
          if ( a2 )
            v27 = *a2;
          else
            v27 = -1;
          LODWORD(Context) = v27;
          v46 = &Context;
          v47 = 4LL;
          if ( a2 )
            v28 = a2[1];
          else
            v28 = -1;
          v39 = v28;
          v48 = &v39;
          v49 = 4LL;
          if ( a2 )
            v26 = *((unsigned __int8 *)a2 + 4);
          LOWORD(fPending) = v26;
          v51 = 2LL;
          p_fPending = &fPending;
          v38[0] = v8 != 0;
          v53 = 1LL;
          v52 = (const struct FEATURE_LOGGED_TRAITS *)v38;
          v40 = *(_DWORD *)v22;
          p_Context = (LPVOID *)&v40;
          v56 = (char *)&a7;
          v58[0] = &a8;
          v55 = 4LL;
          v57 = 1LL;
          v58[1] = 8LL;
          TlgWrite(v25, &unk_1805E67A7, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( a3 )
      {
        v29 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
                v11,
                lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
        if ( **(_DWORD **)(v29 + 8) > 2u )
        {
          if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v29 + 8), 1uLL) )
          {
            v45 = 4LL;
            v44 = &v72;
            v30 = -1;
            if ( a2 )
              v31 = *a2;
            else
              v31 = -1;
            LODWORD(Context) = v31;
            v46 = &Context;
            v47 = 4LL;
            if ( a2 )
              v32 = a2[1];
            else
              v32 = -1;
            v39 = v32;
            v48 = &v39;
            v49 = 4LL;
            if ( a2 )
              v30 = *((unsigned __int8 *)a2 + 4);
            v33 = (const CHAR *)*((_QWORD *)a3 + 1);
            LOWORD(fPending) = v30;
            p_fPending = &fPending;
            v51 = 2LL;
            v52 = a3;
            v53 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&p_Context, v33);
            v34 = (const CHAR *)*((_QWORD *)a3 + 3);
            v56 = (char *)a3 + 4;
            v57 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v58, v34);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, *((LPCSTR *)a3 + 2));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCSTR *)a3 + 8));
            v35 = (const CHAR *)*((_QWORD *)a3 + 9);
            v61 = (char *)a3 + 56;
            v62 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, v35);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, *((LPCSTR *)a3 + 12));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCSTR *)a3 + 6));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCSTR *)a3 + 5));
            v36 = (const CHAR *)*((_QWORD *)a3 + 11);
            v67 = (char *)a3 + 32;
            v68 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v36);
            v71 = 4LL;
            v70 = (char *)a3 + 80;
            TlgWrite(v37, &unk_1805E682F, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
}
