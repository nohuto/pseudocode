/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18003F7F0
 * Callers:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003CC34 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CentennialContextMenuOrdering@@@wil@.c)
 *     ?GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z @ 0x18003E8A8 (-GetValue@CRegistryVerbArray@@QEAAJHPEBG0PEAKPEAX1@Z.c)
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18003F3D0 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 * Callees:
 *     _TlgCreateSz @ 0x18004F010 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     ??1Completer@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAA@XZ @ 0x18009961C (--1Completer@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x18014EA6C (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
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
  _RTL_RUN_ONCE *v41; // [rsp+40h] [rbp-C0h] BYREF
  int v42; // [rsp+48h] [rbp-B8h]
  LPVOID Context; // [rsp+50h] [rbp-B0h] BYREF
  BOOL fPending; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+60h] [rbp-A0h] BYREF
  int *v46; // [rsp+80h] [rbp-80h]
  __int64 v47; // [rsp+88h] [rbp-78h]
  LPVOID *v48; // [rsp+90h] [rbp-70h]
  __int64 v49; // [rsp+98h] [rbp-68h]
  int *v50; // [rsp+A0h] [rbp-60h]
  __int64 v51; // [rsp+A8h] [rbp-58h]
  BOOL *p_fPending; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  const struct FEATURE_LOGGED_TRAITS *v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  LPVOID *p_Context; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v57; // [rsp+D8h] [rbp-28h]
  char *v58; // [rsp+E0h] [rbp-20h]
  __int64 v59; // [rsp+E8h] [rbp-18h]
  _QWORD v60[2]; // [rsp+F0h] [rbp-10h] BYREF
  char v61[16]; // [rsp+100h] [rbp+0h] BYREF
  char v62[16]; // [rsp+110h] [rbp+10h] BYREF
  char *v63; // [rsp+120h] [rbp+20h]
  __int64 v64; // [rsp+128h] [rbp+28h]
  char v65[16]; // [rsp+130h] [rbp+30h] BYREF
  char v66[16]; // [rsp+140h] [rbp+40h] BYREF
  char v67[16]; // [rsp+150h] [rbp+50h] BYREF
  char v68[16]; // [rsp+160h] [rbp+60h] BYREF
  char *v69; // [rsp+170h] [rbp+70h]
  __int64 v70; // [rsp+178h] [rbp+78h]
  char v71[16]; // [rsp+180h] [rbp+80h] BYREF
  char *v72; // [rsp+190h] [rbp+90h]
  __int64 v73; // [rsp+198h] [rbp+98h]
  int v74; // [rsp+1F0h] [rbp+F0h] BYREF

  v74 = (int)this;
  v8 = (int)a4;
  Context = 0LL;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v41 = &`wil::details::FeatureLogging::Instance'::`2'::wrapper;
    Context = &qword_1805FB650;
    qword_1805FB650 = (__int64)&Shell32Logging::`vftable';
    qword_1805FB668 = (__int64)&`wil::details::FeatureLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
    v42 = 0;
    wil::details::static_lazy<wil::details::FeatureLogging>::Completer::~Completer(&v41);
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
        v47 = 4LL;
        v46 = &v74;
        v17 = -1;
        if ( a2 )
          v18 = *a2;
        else
          v18 = -1;
        v40 = v18;
        v48 = (LPVOID *)&v40;
        v49 = 4LL;
        if ( a2 )
          v19 = a2[1];
        else
          v19 = -1;
        v39 = v19;
        v50 = &v39;
        v51 = 4LL;
        if ( a2 )
          v17 = *((unsigned __int8 *)a2 + 4);
        LOWORD(fPending) = v17;
        v53 = v15;
        p_fPending = &fPending;
        v38[0] = v8 != 0;
        v55 = 1LL;
        v54 = (const struct FEATURE_LOGGED_TRAITS *)v38;
        LODWORD(Context) = *v12;
        p_Context = &Context;
        v58 = &a8;
        v57 = 4LL;
        v59 = 8LL;
        TlgWrite(v16, &unk_18056E1A0, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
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
              v47 = 4LL;
              v46 = &v74;
              LODWORD(Context) = *a2;
              v48 = &Context;
              v39 = a2[1];
              v50 = &v39;
              LOWORD(fPending) = *((unsigned __int8 *)a2 + 4);
              p_fPending = &fPending;
              v54 = (const struct FEATURE_LOGGED_TRAITS *)v38;
              v40 = *v12;
              p_Context = (LPVOID *)&v40;
              v58 = &a8;
              v49 = 4LL;
              v51 = 4LL;
              v53 = 2LL;
              v38[0] = 1;
              v55 = 1LL;
              v57 = 4LL;
              v59 = 8LL;
              TlgWrite(v21, &unk_18056E211, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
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
          v47 = v24;
          v46 = &v74;
          v26 = -1;
          if ( a2 )
            v27 = *a2;
          else
            v27 = -1;
          LODWORD(Context) = v27;
          v48 = &Context;
          v49 = 4LL;
          if ( a2 )
            v28 = a2[1];
          else
            v28 = -1;
          v39 = v28;
          v50 = &v39;
          v51 = 4LL;
          if ( a2 )
            v26 = *((unsigned __int8 *)a2 + 4);
          LOWORD(fPending) = v26;
          v53 = 2LL;
          p_fPending = &fPending;
          v38[0] = v8 != 0;
          v55 = 1LL;
          v54 = (const struct FEATURE_LOGGED_TRAITS *)v38;
          v40 = *(_DWORD *)v22;
          p_Context = (LPVOID *)&v40;
          v58 = (char *)&a7;
          v60[0] = &a8;
          v57 = 4LL;
          v59 = 1LL;
          v60[1] = 8LL;
          TlgWrite(v25, &unk_18056DFF8, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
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
            v47 = 4LL;
            v46 = &v74;
            v30 = -1;
            if ( a2 )
              v31 = *a2;
            else
              v31 = -1;
            LODWORD(Context) = v31;
            v48 = &Context;
            v49 = 4LL;
            if ( a2 )
              v32 = a2[1];
            else
              v32 = -1;
            v39 = v32;
            v50 = &v39;
            v51 = 4LL;
            if ( a2 )
              v30 = *((unsigned __int8 *)a2 + 4);
            v33 = (const CHAR *)*((_QWORD *)a3 + 1);
            LOWORD(fPending) = v30;
            p_fPending = &fPending;
            v53 = 2LL;
            v54 = a3;
            v55 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&p_Context, v33);
            v34 = (const CHAR *)*((_QWORD *)a3 + 3);
            v58 = (char *)a3 + 4;
            v59 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v34);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCSTR *)a3 + 2));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCSTR *)a3 + 8));
            v35 = (const CHAR *)*((_QWORD *)a3 + 9);
            v63 = (char *)a3 + 56;
            v64 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, v35);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCSTR *)a3 + 12));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCSTR *)a3 + 6));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v68, *((LPCSTR *)a3 + 5));
            v36 = (const CHAR *)*((_QWORD *)a3 + 11);
            v69 = (char *)a3 + 32;
            v70 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, v36);
            v73 = 4LL;
            v72 = (char *)a3 + 80;
            TlgWrite(v37, &unk_18056E080, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
}
