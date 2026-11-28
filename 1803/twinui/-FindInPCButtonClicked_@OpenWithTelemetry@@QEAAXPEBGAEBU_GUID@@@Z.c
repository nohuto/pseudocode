/*
 * XREFs of ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x1801DB740
 * Callers:
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1801D9718 (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x1801E129C (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1801E3454 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::FindInPCButtonClicked_(
        OpenWithTelemetry *this,
        const unsigned __int16 *a2,
        const struct _GUID *a3)
{
  OpenWithTelemetry *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  const struct _TlgProvider_t *v8; // r10
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 cData; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+30h] [rbp-D0h]
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+44h] [rbp-BCh] BYREF
  int v15; // [rsp+48h] [rbp-B8h] BYREF
  int v16; // [rsp+4Ch] [rbp-B4h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  char *v20; // [rsp+80h] [rbp-80h]
  int v21; // [rsp+88h] [rbp-78h]
  int v22; // [rsp+8Ch] [rbp-74h]
  const char *v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  const char *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  const char *v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  const char *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  int *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  char *v33; // [rsp+E0h] [rbp-20h]
  int v34; // [rsp+E8h] [rbp-18h]
  int v35; // [rsp+ECh] [rbp-14h]
  const char *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]
  int *v38; // [rsp+100h] [rbp+0h]
  __int64 v39; // [rsp+108h] [rbp+8h]
  int *v40; // [rsp+110h] [rbp+10h]
  __int64 v41; // [rsp+118h] [rbp+18h]
  int *v42; // [rsp+120h] [rbp+20h]
  __int64 v43; // [rsp+128h] [rbp+28h]
  const char *v44; // [rsp+130h] [rbp+30h]
  __int64 v45; // [rsp+138h] [rbp+38h]
  char v46[48]; // [rsp+140h] [rbp+40h] BYREF
  char v47[272]; // [rsp+170h] [rbp+70h] BYREF

  memset_0(v47, 0, 0x104uLL);
  memset_0(v46, 0, 0x27uLL);
  if ( OpenWithTelemetry::_GeneratePageContextStrings(v5, a2, a3, v47, cData, v46, v12) )
  {
    v7 = wil::details::static_lazy<OpenWithLogging>::get(
           v6,
           lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v7 + 8) > 5u )
    {
      if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0x400000000000uLL) )
      {
        v9 = -1LL;
        v18 = "OpenWithDialog";
        v10 = -1LL;
        v19 = 15LL;
        do
          ++v10;
        while ( v47[v10] );
        v22 = 0;
        v21 = v10 + 1;
        v20 = v47;
        v31 = &v13;
        v23 = word_180453F83;
        v24 = 1LL;
        v25 = word_180453F83;
        v26 = 1LL;
        v27 = word_180453F83;
        v28 = 1LL;
        v29 = word_180453F83;
        v30 = 1LL;
        v13 = 0;
        v32 = 4LL;
        do
          ++v9;
        while ( v46[v9] );
        v35 = 0;
        v33 = v46;
        v16 = 0;
        v34 = v9 + 1;
        v38 = &v14;
        v40 = &v15;
        v42 = &v16;
        v36 = word_180453F83;
        v37 = 1LL;
        v14 = 0;
        v39 = 4LL;
        v15 = 0;
        v41 = 4LL;
        v43 = 4LL;
        v44 = word_180453F83;
        v45 = 1LL;
        TlgWrite(v8, &unk_18048C160, 0LL, 0LL, 0xFu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
