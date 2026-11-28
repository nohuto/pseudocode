/*
 * XREFs of ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x1801DB4A0
 * Callers:
 *     ??$DialogOpened@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1801D9670 (--$DialogOpened@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEB.c)
 * Callees:
 *     _TlgKeywordOn @ 0x180020DD4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x1801E129C (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1801E3454 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::DialogOpened_(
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
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  const char *v16; // [rsp+70h] [rbp-90h]
  __int64 v17; // [rsp+78h] [rbp-88h]
  char *v18; // [rsp+80h] [rbp-80h]
  int v19; // [rsp+88h] [rbp-78h]
  int v20; // [rsp+8Ch] [rbp-74h]
  const char *v21; // [rsp+90h] [rbp-70h]
  __int64 v22; // [rsp+98h] [rbp-68h]
  const char *v23; // [rsp+A0h] [rbp-60h]
  __int64 v24; // [rsp+A8h] [rbp-58h]
  const char *v25; // [rsp+B0h] [rbp-50h]
  __int64 v26; // [rsp+B8h] [rbp-48h]
  const char *v27; // [rsp+C0h] [rbp-40h]
  __int64 v28; // [rsp+C8h] [rbp-38h]
  int *v29; // [rsp+D0h] [rbp-30h]
  __int64 v30; // [rsp+D8h] [rbp-28h]
  char *v31; // [rsp+E0h] [rbp-20h]
  int v32; // [rsp+E8h] [rbp-18h]
  int v33; // [rsp+ECh] [rbp-14h]
  const char *v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]
  int *v36; // [rsp+100h] [rbp+0h]
  __int64 v37; // [rsp+108h] [rbp+8h]
  const char *v38; // [rsp+110h] [rbp+10h]
  __int64 v39; // [rsp+118h] [rbp+18h]
  char v40[48]; // [rsp+120h] [rbp+20h] BYREF
  char v41[272]; // [rsp+150h] [rbp+50h] BYREF

  memset_0(v41, 0, 0x104uLL);
  memset_0(v40, 0, 0x27uLL);
  if ( OpenWithTelemetry::_GeneratePageContextStrings(v5, a2, a3, v41, cData, v40, v12) )
  {
    v7 = wil::details::static_lazy<OpenWithLogging>::get(
           v6,
           lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v7 + 8) > 5u )
    {
      if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0x400000000000uLL) )
      {
        v17 = 15LL;
        v9 = -1LL;
        v16 = "OpenWithDialog";
        v10 = -1LL;
        do
          ++v10;
        while ( v41[v10] );
        v20 = 0;
        v19 = v10 + 1;
        v18 = v41;
        v29 = &v13;
        v21 = word_180453F83;
        v22 = 1LL;
        v23 = word_180453F83;
        v24 = 1LL;
        v25 = word_180453F83;
        v26 = 1LL;
        v27 = word_180453F83;
        v28 = 1LL;
        v13 = 0;
        v30 = 4LL;
        do
          ++v9;
        while ( v40[v9] );
        v33 = 0;
        v31 = v40;
        v14 = 0;
        v32 = v9 + 1;
        v36 = &v14;
        v34 = word_180453F83;
        v35 = 1LL;
        v37 = 4LL;
        v38 = word_180453F83;
        v39 = 1LL;
        TlgWrite(v8, &unk_18048C23E, 0LL, 0LL, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
