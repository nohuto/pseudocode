/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800AF8D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?IsEnabled@FeatureLogging@details@wil@@SA_NE_K@Z @ 0x180029274 (-IsEnabled@FeatureLogging@details@wil@@SA_NE_K@Z.c)
 *     ?Provider@FeatureLogging@details@wil@@SAQEBU_TlgProvider_t@@XZ @ 0x1800B1AE4 (-Provider@FeatureLogging@details@wil@@SAQEBU_TlgProvider_t@@XZ.c)
 *     _TlgCreateSz @ 0x1800B6290 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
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
  int *v11; // r14
  const struct _TlgProvider_t *v12; // rcx
  const struct _TlgProvider_t *v13; // rcx
  __int16 v14; // ax
  int v15; // edx
  int v16; // edx
  const struct _TlgProvider_t *v17; // rcx
  const struct _TlgProvider_t *v18; // rcx
  const enum wil_ReportingKind *v19; // r14
  const struct _TlgProvider_t *v20; // rcx
  __int64 v21; // rdx
  const struct _TlgProvider_t *v22; // rcx
  __int16 v23; // ax
  int v24; // edx
  int v25; // edx
  const struct _TlgProvider_t *v26; // rax
  __int16 v27; // ax
  int v28; // ecx
  int v29; // ecx
  const CHAR *v30; // rdx
  const CHAR *v31; // rdx
  const CHAR *v32; // rdx
  const CHAR *v33; // rdx
  TraceLoggingHProvider v34; // r10
  _BYTE v35[2]; // [rsp+38h] [rbp-D0h] BYREF
  __int16 v36; // [rsp+3Ah] [rbp-CEh] BYREF
  int v37; // [rsp+3Ch] [rbp-CCh] BYREF
  int v38; // [rsp+40h] [rbp-C8h] BYREF
  int v39; // [rsp+44h] [rbp-C4h] BYREF
  _BYTE pData[32]; // [rsp+48h] [rbp-C0h] BYREF
  int *v41; // [rsp+68h] [rbp-A0h]
  __int64 v42; // [rsp+70h] [rbp-98h]
  int *v43; // [rsp+78h] [rbp-90h]
  __int64 v44; // [rsp+80h] [rbp-88h]
  int *v45; // [rsp+88h] [rbp-80h]
  __int64 v46; // [rsp+90h] [rbp-78h]
  __int16 *v47; // [rsp+98h] [rbp-70h]
  __int64 v48; // [rsp+A0h] [rbp-68h]
  const struct FEATURE_LOGGED_TRAITS *v49; // [rsp+A8h] [rbp-60h]
  __int64 v50; // [rsp+B0h] [rbp-58h]
  int *v51; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v52; // [rsp+C0h] [rbp-48h]
  char *v53; // [rsp+C8h] [rbp-40h]
  __int64 v54; // [rsp+D0h] [rbp-38h]
  _QWORD v55[2]; // [rsp+D8h] [rbp-30h] BYREF
  char v56[16]; // [rsp+E8h] [rbp-20h] BYREF
  char v57[16]; // [rsp+F8h] [rbp-10h] BYREF
  char *v58; // [rsp+108h] [rbp+0h]
  __int64 v59; // [rsp+110h] [rbp+8h]
  char v60[16]; // [rsp+118h] [rbp+10h] BYREF
  char v61[16]; // [rsp+128h] [rbp+20h] BYREF
  char v62[16]; // [rsp+138h] [rbp+30h] BYREF
  char v63[16]; // [rsp+148h] [rbp+40h] BYREF
  char *v64; // [rsp+158h] [rbp+50h]
  __int64 v65; // [rsp+160h] [rbp+58h]
  char v66[16]; // [rsp+168h] [rbp+60h] BYREF
  char *v67; // [rsp+178h] [rbp+70h]
  __int64 v68; // [rsp+180h] [rbp+78h]
  int v69; // [rsp+1C8h] [rbp+C0h] BYREF

  v69 = (int)this;
  v8 = (int)a4;
  if ( wil::details::FeatureLogging::IsEnabled((__int64)this) )
  {
    v11 = a5;
    if ( a5 )
    {
      v12 = wil::details::FeatureLogging::Provider();
      if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(v12, 2uLL) )
      {
        v42 = 4LL;
        v41 = &v69;
        v14 = -1;
        if ( a2 )
          v15 = *a2;
        else
          v15 = -1;
        v39 = v15;
        v43 = &v39;
        v44 = 4LL;
        if ( a2 )
          v16 = a2[1];
        else
          v16 = -1;
        v37 = v16;
        v45 = &v37;
        v46 = 4LL;
        if ( a2 )
          v14 = *((unsigned __int8 *)a2 + 4);
        v36 = v14;
        v48 = 2LL;
        v47 = &v36;
        v35[0] = v8 != 0;
        v50 = 1LL;
        v49 = (const struct FEATURE_LOGGED_TRAITS *)v35;
        v38 = *v11;
        v51 = &v38;
        v53 = &a8;
        v52 = 4LL;
        v54 = 8LL;
        TlgWrite(v13, &unk_18039DEAD, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v8 )
        {
          v17 = wil::details::FeatureLogging::Provider();
          if ( *(_DWORD *)v17 > 5u )
          {
            if ( TlgKeywordOn(v17, 0xAuLL) )
            {
              v42 = 4LL;
              v41 = &v69;
              v38 = *a2;
              v43 = &v38;
              v37 = a2[1];
              v45 = &v37;
              v36 = *((unsigned __int8 *)a2 + 4);
              v47 = &v36;
              v49 = (const struct FEATURE_LOGGED_TRAITS *)v35;
              v39 = *v11;
              v51 = &v39;
              v53 = &a8;
              v44 = 4LL;
              v46 = 4LL;
              v48 = 2LL;
              v35[0] = 1;
              v50 = 1LL;
              v52 = 4LL;
              v54 = 8LL;
              TlgWrite(v18, &unk_18039DE35, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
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
        v20 = wil::details::FeatureLogging::Provider();
        if ( *(_DWORD *)v20 > 5u && TlgKeywordOn(v20, 4uLL) )
        {
          v42 = v21;
          v41 = &v69;
          v23 = -1;
          if ( a2 )
            v24 = *a2;
          else
            v24 = -1;
          v38 = v24;
          v43 = &v38;
          v44 = 4LL;
          if ( a2 )
            v25 = a2[1];
          else
            v25 = -1;
          v37 = v25;
          v45 = &v37;
          v46 = 4LL;
          if ( a2 )
            v23 = *((unsigned __int8 *)a2 + 4);
          v36 = v23;
          v48 = 2LL;
          v47 = &v36;
          v35[0] = v8 != 0;
          v50 = 1LL;
          v49 = (const struct FEATURE_LOGGED_TRAITS *)v35;
          v39 = *(_DWORD *)v19;
          v51 = &v39;
          v53 = (char *)&a7;
          v55[0] = &a8;
          v52 = 4LL;
          v54 = 1LL;
          v55[1] = 8LL;
          TlgWrite(v22, &unk_18039DDAD, 0LL, 0LL, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( a3 )
      {
        v26 = wil::details::FeatureLogging::Provider();
        if ( *(_DWORD *)v26 > 2u )
        {
          if ( TlgKeywordOn(v26, 1uLL) )
          {
            v42 = 4LL;
            v41 = &v69;
            v27 = -1;
            if ( a2 )
              v28 = *a2;
            else
              v28 = -1;
            v38 = v28;
            v43 = &v38;
            v44 = 4LL;
            if ( a2 )
              v29 = a2[1];
            else
              v29 = -1;
            v37 = v29;
            v45 = &v37;
            v46 = 4LL;
            if ( a2 )
              v27 = *((unsigned __int8 *)a2 + 4);
            v30 = (const CHAR *)*((_QWORD *)a3 + 1);
            v36 = v27;
            v47 = &v36;
            v48 = 2LL;
            v49 = a3;
            v50 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v51, v30);
            v31 = (const CHAR *)*((_QWORD *)a3 + 3);
            v53 = (char *)a3 + 4;
            v54 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v55, v31);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v56, *((LPCSTR *)a3 + 2));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v57, *((LPCSTR *)a3 + 8));
            v32 = (const CHAR *)*((_QWORD *)a3 + 9);
            v58 = (char *)a3 + 56;
            v59 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v60, v32);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v61, *((LPCSTR *)a3 + 12));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v62, *((LPCSTR *)a3 + 6));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v63, *((LPCSTR *)a3 + 5));
            v33 = (const CHAR *)*((_QWORD *)a3 + 11);
            v64 = (char *)a3 + 32;
            v65 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, v33);
            v68 = 4LL;
            v67 = (char *)a3 + 80;
            TlgWrite(v34, &unk_18039DC8D, 0LL, 0LL, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
}
