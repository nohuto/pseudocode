/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x140007660
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x14000B778 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     TraceLoggingProviderEnabled @ 0x14000C494 (TraceLoggingProviderEnabled.c)
 *     _TlgCreateSz @ 0x14000C558 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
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
  int v9; // r15d
  const struct _TlgProvider_t *v11; // rcx
  __int64 v12; // rcx
  int *v13; // r14
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdx
  const struct _TlgProvider_t *v17; // r10
  __int16 v18; // ax
  int v19; // ecx
  int v20; // ecx
  const struct _TlgProvider_t *v21; // rcx
  const struct _TlgProvider_t *v22; // rcx
  const enum wil_ReportingKind *v23; // r14
  const struct _TlgProvider_t *v24; // rcx
  __int64 v25; // rdx
  const struct _TlgProvider_t *v26; // rcx
  __int16 v27; // ax
  int v28; // edx
  int v29; // edx
  __int64 v30; // rax
  __int16 v31; // ax
  int v32; // ecx
  int v33; // ecx
  const CHAR *v34; // rdx
  const CHAR *v35; // rdx
  const CHAR *v36; // rdx
  const CHAR *v37; // rdx
  TraceLoggingHProvider v38; // r10
  _BYTE v39[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v40; // [rsp+32h] [rbp-CEh] BYREF
  int v41; // [rsp+34h] [rbp-CCh] BYREF
  int v42; // [rsp+38h] [rbp-C8h] BYREF
  int v43; // [rsp+3Ch] [rbp-C4h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  int *v45; // [rsp+60h] [rbp-A0h]
  __int64 v46; // [rsp+68h] [rbp-98h]
  int *v47; // [rsp+70h] [rbp-90h]
  __int64 v48; // [rsp+78h] [rbp-88h]
  int *v49; // [rsp+80h] [rbp-80h]
  __int64 v50; // [rsp+88h] [rbp-78h]
  __int16 *v51; // [rsp+90h] [rbp-70h]
  __int64 v52; // [rsp+98h] [rbp-68h]
  const struct FEATURE_LOGGED_TRAITS *v53; // [rsp+A0h] [rbp-60h]
  __int64 v54; // [rsp+A8h] [rbp-58h]
  int *v55; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-48h]
  char *v57; // [rsp+C0h] [rbp-40h]
  __int64 v58; // [rsp+C8h] [rbp-38h]
  _QWORD v59[2]; // [rsp+D0h] [rbp-30h] BYREF
  char v60[16]; // [rsp+E0h] [rbp-20h] BYREF
  char v61[16]; // [rsp+F0h] [rbp-10h] BYREF
  char *v62; // [rsp+100h] [rbp+0h]
  __int64 v63; // [rsp+108h] [rbp+8h]
  char v64[16]; // [rsp+110h] [rbp+10h] BYREF
  char v65[16]; // [rsp+120h] [rbp+20h] BYREF
  char v66[16]; // [rsp+130h] [rbp+30h] BYREF
  char v67[16]; // [rsp+140h] [rbp+40h] BYREF
  char *v68; // [rsp+150h] [rbp+50h]
  __int64 v69; // [rsp+158h] [rbp+58h]
  char v70[16]; // [rsp+160h] [rbp+60h] BYREF
  char *v71; // [rsp+170h] [rbp+70h]
  __int64 v72; // [rsp+178h] [rbp+78h]
  int v73; // [rsp+1D0h] [rbp+D0h] BYREF

  v73 = (int)this;
  v9 = (int)a4;
  v11 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                            this,
                                            lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                                        + 8);
  if ( v11 && TraceLoggingProviderEnabled(v11, 0, 0LL) )
  {
    v13 = a5;
    if ( a5 )
    {
      v14 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
              v12,
              lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
      if ( **(_DWORD **)(v14 + 8) > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v14 + 8), 2uLL) )
      {
        v46 = 4LL;
        v45 = &v73;
        v18 = -1;
        if ( a2 )
          v19 = *a2;
        else
          v19 = -1;
        v43 = v19;
        v47 = &v43;
        v48 = 4LL;
        if ( a2 )
          v20 = a2[1];
        else
          v20 = -1;
        v41 = v20;
        v49 = &v41;
        v50 = 4LL;
        if ( a2 )
          v18 = *((unsigned __int8 *)a2 + 4);
        v40 = v18;
        v52 = v16;
        v51 = &v40;
        v39[0] = v9 != 0;
        v54 = 1LL;
        v53 = (const struct FEATURE_LOGGED_TRAITS *)v39;
        v42 = *v13;
        v55 = &v42;
        v57 = &a8;
        v56 = 4LL;
        v58 = 8LL;
        TlgWrite(v17, &unk_140075864, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v9 )
        {
          v21 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                                    v15,
                                                    lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                                                + 8);
          if ( *(_DWORD *)v21 > 5u )
          {
            if ( TlgKeywordOn(v21, 0xAuLL) )
            {
              v46 = 4LL;
              v45 = &v73;
              v42 = *a2;
              v47 = &v42;
              v41 = a2[1];
              v49 = &v41;
              v40 = *((unsigned __int8 *)a2 + 4);
              v51 = &v40;
              v53 = (const struct FEATURE_LOGGED_TRAITS *)v39;
              v43 = *v13;
              v55 = &v43;
              v57 = &a8;
              v48 = 4LL;
              v50 = 4LL;
              v52 = 2LL;
              v39[0] = 1;
              v54 = 1LL;
              v56 = 4LL;
              v58 = 8LL;
              TlgWrite(v22, &unk_140075BA3, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
        }
      }
    }
    else
    {
      v23 = a6;
      if ( a6 )
      {
        v24 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                                  v12,
                                                  lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                                              + 8);
        if ( *(_DWORD *)v24 > 5u && TlgKeywordOn(v24, 4uLL) )
        {
          v46 = v25;
          v45 = &v73;
          v27 = -1;
          if ( a2 )
            v28 = *a2;
          else
            v28 = -1;
          v42 = v28;
          v47 = &v42;
          v48 = 4LL;
          if ( a2 )
            v29 = a2[1];
          else
            v29 = -1;
          v41 = v29;
          v49 = &v41;
          v50 = 4LL;
          if ( a2 )
            v27 = *((unsigned __int8 *)a2 + 4);
          v40 = v27;
          v52 = 2LL;
          v51 = &v40;
          v39[0] = v9 != 0;
          v54 = 1LL;
          v53 = (const struct FEATURE_LOGGED_TRAITS *)v39;
          v43 = *(_DWORD *)v23;
          v55 = &v43;
          v57 = (char *)&a7;
          v59[0] = &a8;
          v56 = 4LL;
          v58 = 1LL;
          v59[1] = 8LL;
          TlgWrite(v26, &unk_140075B1B, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( a3 )
      {
        v30 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
                v12,
                lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
        if ( **(_DWORD **)(v30 + 8) > 2u )
        {
          if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v30 + 8), 1uLL) )
          {
            v46 = 4LL;
            v45 = &v73;
            v31 = -1;
            if ( a2 )
              v32 = *a2;
            else
              v32 = -1;
            v42 = v32;
            v47 = &v42;
            v48 = 4LL;
            if ( a2 )
              v33 = a2[1];
            else
              v33 = -1;
            v41 = v33;
            v49 = &v41;
            v50 = 4LL;
            if ( a2 )
              v31 = *((unsigned __int8 *)a2 + 4);
            v34 = (const CHAR *)*((_QWORD *)a3 + 1);
            v40 = v31;
            v51 = &v40;
            v52 = 2LL;
            v53 = a3;
            v54 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v55, v34);
            v35 = (const CHAR *)*((_QWORD *)a3 + 3);
            v57 = (char *)a3 + 4;
            v58 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v59, v35);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, *((LPCSTR *)a3 + 2));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCSTR *)a3 + 8));
            v36 = (const CHAR *)*((_QWORD *)a3 + 9);
            v62 = (char *)a3 + 56;
            v63 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v36);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCSTR *)a3 + 12));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCSTR *)a3 + 6));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v67, *((LPCSTR *)a3 + 5));
            v37 = (const CHAR *)*((_QWORD *)a3 + 11);
            v68 = (char *)a3 + 32;
            v69 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v70, v37);
            v72 = 4LL;
            v71 = (char *)a3 + 80;
            TlgWrite(v38, &unk_1400758D5, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
}
