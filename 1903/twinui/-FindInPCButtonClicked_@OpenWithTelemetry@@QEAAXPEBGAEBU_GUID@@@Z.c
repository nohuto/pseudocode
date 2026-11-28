/*
 * XREFs of ?FindInPCButtonClicked_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026C9AC
 * Callers:
 *     ??$FindInPCButtonClicked@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x18026A68C (--$FindInPCButtonClicked@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Win.c)
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x180272C18 (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1802752DC (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::FindInPCButtonClicked_(
        OpenWithTelemetry *this,
        const wchar_t *identifier,
        const _GUID *activityId)
{
  OpenWithTelemetry *v5; // rcx
  wil::details::static_lazy<OpenWithLogging> *v6; // rcx
  OpenWithLogging *v7; // rax
  const _TlgProvider_t *v8; // r10
  unsigned __int64 cData; // [rsp+20h] [rbp-E0h]
  int v10; // [rsp+30h] [rbp-D0h]
  int v11; // [rsp+40h] [rbp-C0h] BYREF
  int v12; // [rsp+44h] [rbp-BCh] BYREF
  int v13; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+4Ch] [rbp-B4h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[15]; // [rsp+50h] [rbp-B0h] BYREF
  char activityIdString[48]; // [rsp+140h] [rbp+40h] BYREF
  char identifierURI[272]; // [rsp+170h] [rbp+70h] BYREF

  memset_0(identifierURI, 0, 0x104uLL);
  memset_0(activityIdString, 0, 0x27uLL);
  if ( OpenWithTelemetry::_GeneratePageContextStrings(
         v5,
         identifier,
         activityId,
         identifierURI,
         cData,
         activityIdString,
         v10) )
  {
    v7 = wil::details::static_lazy<OpenWithLogging>::get(
           v6,
           lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( v7->m_providerHandle->LevelPlus1 > 5 )
    {
      if ( TlgKeywordOn(v7->m_providerHandle, 0x400000000000uLL) )
      {
        TlgCreateSz(&_TlgData[2], "OpenWithDialog");
        TlgCreateSz(&_TlgData[3], identifierURI);
        TlgCreateSz(&_TlgData[4], 0LL);
        TlgCreateSz(&_TlgData[5], 0LL);
        TlgCreateSz(&_TlgData[6], 0LL);
        TlgCreateSz(&_TlgData[7], 0LL);
        v11 = 0;
        _TlgData[8].Ptr = (unsigned __int64)&v11;
        *(_QWORD *)&_TlgData[8].Size = 4LL;
        TlgCreateSz(&_TlgData[9], activityIdString);
        TlgCreateSz(&_TlgData[10], 0LL);
        v12 = 0;
        _TlgData[11].Ptr = (unsigned __int64)&v12;
        *(_QWORD *)&_TlgData[11].Size = 4LL;
        _TlgData[12].Ptr = (unsigned __int64)&v13;
        v14 = 0;
        _TlgData[13].Ptr = (unsigned __int64)&v14;
        v13 = 0;
        *(_QWORD *)&_TlgData[12].Size = 4LL;
        *(_QWORD *)&_TlgData[13].Size = 4LL;
        TlgCreateSz(&_TlgData[14], 0LL);
        TlgWrite(v8, (char *)&TlgEvent_357._TlgChannel, 0LL, 0LL, 0xFu, _TlgData);
      }
    }
  }
}
