/*
 * XREFs of ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026B7AC
 * Callers:
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x18026948C (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x1802719D8 (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18027409C (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::FindInPCButtonClicked_(
        OpenWithTelemetry *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  OpenWithTelemetry *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  TraceLoggingHProvider v8; // r10
  unsigned __int64 cData; // [rsp+20h] [rbp-E0h]
  int v10; // [rsp+30h] [rbp-D0h]
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+44h] [rbp-BCh] BYREF
  int v13; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v19[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v20[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v21[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v22; // [rsp+D0h] [rbp-30h]
  __int64 v23; // [rsp+D8h] [rbp-28h]
  _BYTE v24[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v25[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v26; // [rsp+100h] [rbp+0h]
  __int64 v27; // [rsp+108h] [rbp+8h]
  int *v28; // [rsp+110h] [rbp+10h]
  __int64 v29; // [rsp+118h] [rbp+18h]
  int *v30; // [rsp+120h] [rbp+20h]
  __int64 v31; // [rsp+128h] [rbp+28h]
  _BYTE v32[16]; // [rsp+130h] [rbp+30h] BYREF
  CHAR v33[48]; // [rsp+140h] [rbp+40h] BYREF
  CHAR psz[272]; // [rsp+170h] [rbp+70h] BYREF

  memset_0(psz, 0, 0x104uLL);
  memset_0(v33, 0, 0x27uLL);
  if ( OpenWithTelemetry::_GeneratePageContextStrings(v5, a2, a3, psz, cData, v33, v10) )
  {
    v7 = wil::details::static_lazy<OpenWithLogging>::get(
           v6,
           lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v7 + 8) > 5u )
    {
      if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0x400000000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v16, "OpenWithDialog");
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v17, psz);
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v18, 0LL);
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v19, 0LL);
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v20, 0LL);
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v21, 0LL);
        v11 = 0;
        v22 = &v11;
        v23 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v24, v33);
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v25, 0LL);
        v12 = 0;
        v26 = &v12;
        v27 = 4LL;
        v28 = &v13;
        v14 = 0;
        v30 = &v14;
        v13 = 0;
        v29 = 4LL;
        v31 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v32, 0LL);
        TlgWrite(v8, &unk_1805014EB, 0LL, 0LL, 0xFu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
