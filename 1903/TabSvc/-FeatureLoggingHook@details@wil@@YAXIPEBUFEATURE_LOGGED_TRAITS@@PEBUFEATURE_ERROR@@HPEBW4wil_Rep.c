/*
 * XREFs of ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x180014CB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C3E0 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z @ 0x18001B728 (-get@-$static_lazy@VFeatureLogging@details@wil@@@details@wil@@QEAAPEAVFeatureLogging@23@P6AXXZ@Z.c)
 *     _TlgCreateSz @ 0x18001CE18 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18001CF1C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001CF44 (_TlgWrite.c)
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
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rdx
  const GUID *v16; // r8
  const struct _TlgProvider_t *v17; // r9
  __int16 v18; // ax
  int v19; // ecx
  int v20; // ecx
  const struct _TlgProvider_t *v21; // rcx
  const struct _TlgProvider_t *v22; // rcx
  const GUID *v23; // r8
  const GUID *v24; // r9
  const enum wil_ReportingKind *v25; // r14
  const struct _TlgProvider_t *v26; // rcx
  __int64 v27; // rdx
  const struct _TlgProvider_t *v28; // rcx
  const GUID *v29; // r8
  const GUID *v30; // r9
  __int16 v31; // ax
  int v32; // edx
  int v33; // edx
  __int64 v34; // rax
  __int16 v35; // ax
  int v36; // ecx
  int v37; // ecx
  const CHAR *v38; // rdx
  const CHAR *v39; // rdx
  const CHAR *v40; // rdx
  const CHAR *v41; // rdx
  LPCGUID v42; // r8
  TraceLoggingHProvider v43; // r10
  _BYTE v44[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v45; // [rsp+32h] [rbp-CEh] BYREF
  int v46; // [rsp+34h] [rbp-CCh] BYREF
  int v47; // [rsp+38h] [rbp-C8h] BYREF
  int v48; // [rsp+3Ch] [rbp-C4h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-C0h] BYREF
  int *v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h]
  int *v52; // [rsp+70h] [rbp-90h]
  __int64 v53; // [rsp+78h] [rbp-88h]
  int *v54; // [rsp+80h] [rbp-80h]
  __int64 v55; // [rsp+88h] [rbp-78h]
  __int16 *v56; // [rsp+90h] [rbp-70h]
  __int64 v57; // [rsp+98h] [rbp-68h]
  const struct FEATURE_LOGGED_TRAITS *v58; // [rsp+A0h] [rbp-60h]
  __int64 v59; // [rsp+A8h] [rbp-58h]
  int *v60; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v61; // [rsp+B8h] [rbp-48h]
  char *v62; // [rsp+C0h] [rbp-40h]
  __int64 v63; // [rsp+C8h] [rbp-38h]
  _QWORD v64[2]; // [rsp+D0h] [rbp-30h] BYREF
  char v65[16]; // [rsp+E0h] [rbp-20h] BYREF
  char v66[16]; // [rsp+F0h] [rbp-10h] BYREF
  char *v67; // [rsp+100h] [rbp+0h]
  __int64 v68; // [rsp+108h] [rbp+8h]
  char v69[16]; // [rsp+110h] [rbp+10h] BYREF
  char v70[16]; // [rsp+120h] [rbp+20h] BYREF
  char v71[16]; // [rsp+130h] [rbp+30h] BYREF
  char v72[16]; // [rsp+140h] [rbp+40h] BYREF
  char *v73; // [rsp+150h] [rbp+50h]
  __int64 v74; // [rsp+158h] [rbp+58h]
  char v75[16]; // [rsp+160h] [rbp+60h] BYREF
  char *v76; // [rsp+170h] [rbp+70h]
  __int64 v77; // [rsp+178h] [rbp+78h]
  int v78; // [rsp+1D0h] [rbp+D0h] BYREF

  v78 = (int)this;
  v9 = (int)a4;
  v11 = *(_DWORD **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                       this,
                       lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                   + 8);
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
        v51 = 4LL;
        v50 = &v78;
        v18 = -1;
        if ( a2 )
          v19 = *a2;
        else
          v19 = -1;
        v48 = v19;
        v52 = &v48;
        v53 = 4LL;
        if ( a2 )
          v20 = a2[1];
        else
          v20 = -1;
        v46 = v20;
        v54 = &v46;
        v55 = 4LL;
        if ( a2 )
          v18 = *((unsigned __int8 *)a2 + 4);
        v45 = v18;
        v57 = v15;
        v56 = &v45;
        v44[0] = v9 != 0;
        v59 = 1LL;
        v58 = (const struct FEATURE_LOGGED_TRAITS *)v44;
        v47 = *v12;
        v60 = &v47;
        v62 = &a8;
        v61 = 4LL;
        v63 = 8LL;
        TlgWrite(v17, &unk_18002DB74, v16, (LPCGUID)v17, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( *((_BYTE *)a2 + 4) == 1 )
      {
        if ( v9 )
        {
          v21 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                                    v14,
                                                    lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                                                + 8);
          if ( *(_DWORD *)v21 > 5u )
          {
            if ( TlgKeywordOn(v21, 0xAuLL) )
            {
              v51 = 4LL;
              v50 = &v78;
              v47 = *a2;
              v52 = &v47;
              v46 = a2[1];
              v54 = &v46;
              v45 = *((unsigned __int8 *)a2 + 4);
              v56 = &v45;
              v58 = (const struct FEATURE_LOGGED_TRAITS *)v44;
              v48 = *v12;
              v60 = &v48;
              v62 = &a8;
              v53 = 4LL;
              v55 = 4LL;
              v57 = 2LL;
              v44[0] = 1;
              v59 = 1LL;
              v61 = 4LL;
              v63 = 8LL;
              TlgWrite(v22, &unk_18002DEC3, v23, v24, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
            }
          }
        }
      }
    }
    else
    {
      v25 = a6;
      if ( a6 )
      {
        v26 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<wil::details::FeatureLogging>::get(
                                                  v11,
                                                  lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_)
                                              + 8);
        if ( *(_DWORD *)v26 > 5u && TlgKeywordOn(v26, 4uLL) )
        {
          v51 = v27;
          v50 = &v78;
          v31 = -1;
          if ( a2 )
            v32 = *a2;
          else
            v32 = -1;
          v47 = v32;
          v52 = &v47;
          v53 = 4LL;
          if ( a2 )
            v33 = a2[1];
          else
            v33 = -1;
          v46 = v33;
          v54 = &v46;
          v55 = 4LL;
          if ( a2 )
            v31 = *((unsigned __int8 *)a2 + 4);
          v45 = v31;
          v57 = 2LL;
          v56 = &v45;
          v44[0] = v9 != 0;
          v59 = 1LL;
          v58 = (const struct FEATURE_LOGGED_TRAITS *)v44;
          v48 = *(_DWORD *)v25;
          v60 = &v48;
          v62 = (char *)&a7;
          v64[0] = &a8;
          v61 = 4LL;
          v63 = 1LL;
          v64[1] = 8LL;
          TlgWrite(v28, &unk_18002DE3B, v29, v30, 0xAu, (EVENT_DATA_DESCRIPTOR *)pData);
        }
      }
      else if ( a3 )
      {
        v34 = wil::details::static_lazy<wil::details::FeatureLogging>::get(
                v11,
                lambda_120d0c6b51dc644cb63ed5c7fc62f6c3_::_lambda_invoker_cdecl_);
        if ( **(_DWORD **)(v34 + 8) > 2u )
        {
          if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v34 + 8), 1uLL) )
          {
            v51 = 4LL;
            v50 = &v78;
            v35 = -1;
            if ( a2 )
              v36 = *a2;
            else
              v36 = -1;
            v47 = v36;
            v52 = &v47;
            v53 = 4LL;
            if ( a2 )
              v37 = a2[1];
            else
              v37 = -1;
            v46 = v37;
            v54 = &v46;
            v55 = 4LL;
            if ( a2 )
              v35 = *((unsigned __int8 *)a2 + 4);
            v38 = (const CHAR *)*((_QWORD *)a3 + 1);
            v45 = v35;
            v56 = &v45;
            v57 = 2LL;
            v58 = a3;
            v59 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v60, v38);
            v39 = (const CHAR *)*((_QWORD *)a3 + 3);
            v62 = (char *)a3 + 4;
            v63 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v64, v39);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v65, *((LPCSTR *)a3 + 2));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v66, *((LPCSTR *)a3 + 8));
            v40 = (const CHAR *)*((_QWORD *)a3 + 9);
            v67 = (char *)a3 + 56;
            v68 = 2LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v69, v40);
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v70, *((LPCSTR *)a3 + 12));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v71, *((LPCSTR *)a3 + 6));
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v72, *((LPCSTR *)a3 + 5));
            v41 = (const CHAR *)*((_QWORD *)a3 + 11);
            v73 = (char *)a3 + 32;
            v74 = 4LL;
            TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v75, v41);
            v77 = 4LL;
            v76 = (char *)a3 + 80;
            TlgWrite(v43, &unk_18002DBE5, v42, (LPCGUID)a3 + 5, 0x14u, (EVENT_DATA_DESCRIPTOR *)pData);
          }
        }
      }
    }
  }
}
