/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x140001D10
 * Callers:
 *     ?wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@@IPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x140002020 (-wil_details_FeaturePropertyCache_ReportUsageToService@@YAXPEATwil_details_FeaturePropertyCache@.c)
 * Callees:
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x140001C78 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x14004D21C (_TlgCreateSz.c)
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
  _DWORD *v11; // rcx
  int *v12; // r14
  LPVOID v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  const struct _TlgProvider_t *v16; // r10
  const struct _TlgProvider_t *v17; // rcx
  const struct _TlgProvider_t *v18; // rcx
  const enum wil_ReportingKind *v19; // r14
  LPVOID v20; // rax
  __int64 v21; // rdx
  const struct _TlgProvider_t *v22; // r10
  TraceLoggingHProvider *v23; // rax
  const CHAR *v24; // rdx
  const CHAR *v25; // rdx
  const CHAR *v26; // rdx
  const CHAR *v27; // rdx
  TraceLoggingHProvider v28; // r10
  _BYTE v29[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v30; // [rsp+32h] [rbp-CEh] BYREF
  int v31; // [rsp+34h] [rbp-CCh] BYREF
  int v32; // [rsp+38h] [rbp-C8h] BYREF
  int v33; // [rsp+3Ch] [rbp-C4h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  int *v35; // [rsp+60h] [rbp-A0h]
  __int64 v36; // [rsp+68h] [rbp-98h]
  int *v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h]
  int *v39; // [rsp+80h] [rbp-80h]
  __int64 v40; // [rsp+88h] [rbp-78h]
  __int16 *v41; // [rsp+90h] [rbp-70h]
  __int64 v42; // [rsp+98h] [rbp-68h]
  const struct FEATURE_LOGGED_TRAITS *v43; // [rsp+A0h] [rbp-60h]
  __int64 v44; // [rsp+A8h] [rbp-58h]
  int *v45; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v46; // [rsp+B8h] [rbp-48h]
  char *v47; // [rsp+C0h] [rbp-40h]
  __int64 v48; // [rsp+C8h] [rbp-38h]
  _QWORD v49[2]; // [rsp+D0h] [rbp-30h] BYREF
  char v50[16]; // [rsp+E0h] [rbp-20h] BYREF
  char v51[16]; // [rsp+F0h] [rbp-10h] BYREF
  char *v52; // [rsp+100h] [rbp+0h]
  __int64 v53; // [rsp+108h] [rbp+8h]
  char v54[16]; // [rsp+110h] [rbp+10h] BYREF
  char v55[16]; // [rsp+120h] [rbp+20h] BYREF
  char v56[16]; // [rsp+130h] [rbp+30h] BYREF
  char v57[16]; // [rsp+140h] [rbp+40h] BYREF
  char *v58; // [rsp+150h] [rbp+50h]
  __int64 v59; // [rsp+158h] [rbp+58h]
  char v60[16]; // [rsp+160h] [rbp+60h] BYREF
  char *v61; // [rsp+170h] [rbp+70h]
  __int64 v62; // [rsp+178h] [rbp+78h]
  int v63; // [rsp+1D0h] [rbp+D0h] BYREF

  v63 = (int)this;
  v9 = (int)a4;
  v11 = (_DWORD *)*((_QWORD *)wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                (__int64)this,
                                (void (__cdecl *)())lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                  + 1);
  if ( v11 && *v11 )
  {
    v12 = a5;
    if ( a5 )
    {
      v13 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
              (__int64)v11,
              (void (__cdecl *)())lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
      if ( **((_DWORD **)v13 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v13 + 1), 2uLL) )
      {
        v36 = 4LL;
        v35 = &v63;
        if ( a2 )
          v31 = *a2;
        else
          v31 = -1;
        v38 = 4LL;
        v37 = &v31;
        if ( a2 )
          v32 = a2[1];
        else
          v32 = -1;
        v40 = 4LL;
        v39 = &v32;
        if ( a2 )
          v30 = *((unsigned __int8 *)a2 + 4);
        else
          v30 = -1;
        v42 = v15;
        v41 = &v30;
        v44 = 1LL;
        v43 = (const struct FEATURE_LOGGED_TRAITS *)v29;
        v29[0] = v9 != 0;
        v33 = *v12;
        v45 = &v33;
        v47 = &a8;
        v46 = 4LL;
        v48 = 8LL;
        TlgWrite(v16, &unk_14008068C, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v9 )
        {
          v17 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                                             v14,
                                                             (void (__cdecl *)())lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                                               + 1);
          if ( *(_DWORD *)v17 > 5u )
          {
            if ( TlgKeywordOn(v17, 0xAuLL) )
            {
              v36 = 4LL;
              v35 = &v63;
              v33 = *a2;
              v37 = &v33;
              v32 = a2[1];
              v39 = &v32;
              v30 = *((unsigned __int8 *)a2 + 4);
              v41 = &v30;
              v43 = (const struct FEATURE_LOGGED_TRAITS *)v29;
              v31 = *v12;
              v45 = &v31;
              v47 = &a8;
              v38 = 4LL;
              v40 = 4LL;
              v42 = 2LL;
              v29[0] = 1;
              v44 = 1LL;
              v46 = 4LL;
              v48 = 8LL;
              TlgWrite(v18, &unk_1400809CB, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
        }
      }
    }
    else
    {
      v19 = a6;
      if ( a6 )
      {
        v20 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
                (__int64)v11,
                (void (__cdecl *)())lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
        if ( **((_DWORD **)v20 + 1) > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v20 + 1), 4uLL) )
        {
          v36 = v21;
          v35 = &v63;
          if ( a2 )
            v32 = *a2;
          else
            v32 = -1;
          v38 = v21;
          v37 = &v32;
          if ( a2 )
            v31 = a2[1];
          else
            v31 = -1;
          v40 = v21;
          v39 = &v31;
          if ( a2 )
            v30 = *((unsigned __int8 *)a2 + 4);
          else
            v30 = -1;
          v42 = 2LL;
          v41 = &v30;
          v44 = 1LL;
          v43 = (const struct FEATURE_LOGGED_TRAITS *)v29;
          v29[0] = v9 != 0;
          v33 = *(_DWORD *)v19;
          v45 = &v33;
          v47 = (char *)&a7;
          v49[0] = &a8;
          v46 = v21;
          v48 = 1LL;
          v49[1] = 8LL;
          TlgWrite(v22, &unk_140080943, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( a3 )
      {
        v23 = (TraceLoggingHProvider *)wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                         (__int64)v11,
                                         (void (__cdecl *)())lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
        if ( *(_DWORD *)v23[1] > 2u )
        {
          if ( TlgKeywordOn(v23[1], 1uLL) )
          {
            v36 = 4LL;
            v35 = &v63;
            if ( a2 )
              v32 = *a2;
            else
              v32 = -1;
            v38 = 4LL;
            v37 = &v32;
            if ( a2 )
              v31 = a2[1];
            else
              v31 = -1;
            v40 = 4LL;
            v39 = &v31;
            if ( a2 )
              v30 = *((unsigned __int8 *)a2 + 4);
            else
              v30 = -1;
            v24 = (const CHAR *)*((_QWORD *)a3 + 1);
            v41 = &v30;
            v42 = 2LL;
            v43 = a3;
            v44 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v45, v24);
            v25 = (const CHAR *)*((_QWORD *)a3 + 3);
            v47 = (char *)a3 + 4;
            v48 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v49, v25);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v50, *((LPCSTR *)a3 + 2));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v51, *((LPCSTR *)a3 + 8));
            v26 = (const CHAR *)*((_QWORD *)a3 + 9);
            v52 = (char *)a3 + 56;
            v53 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v54, v26);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, *((LPCSTR *)a3 + 12));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCSTR *)a3 + 6));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCSTR *)a3 + 5));
            v27 = (const CHAR *)*((_QWORD *)a3 + 11);
            v58 = (char *)a3 + 32;
            v59 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v27);
            v62 = 4LL;
            v61 = (char *)a3 + 80;
            TlgWrite(v28, &unk_1400806FD, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
}
