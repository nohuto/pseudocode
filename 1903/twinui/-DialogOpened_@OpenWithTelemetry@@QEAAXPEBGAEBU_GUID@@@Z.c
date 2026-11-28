/*
 * XREFs of ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026C72C
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180271070 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x180272C18 (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x1802752DC (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::DialogOpened_(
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
  _EVENT_DATA_DESCRIPTOR _TlgData[13]; // [rsp+50h] [rbp-B0h] BYREF
  char activityIdString[48]; // [rsp+120h] [rbp+20h] BYREF
  char identifierURI[272]; // [rsp+150h] [rbp+50h] BYREF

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
        *(_QWORD *)&_TlgData[11].Size = 4LL;
        _TlgData[11].Ptr = (unsigned __int64)&v12;
        v12 = 0;
        TlgCreateSz(&_TlgData[12], 0LL);
        TlgWrite(v8, (char *)&TlgEvent_354._TlgChannel, 0LL, 0LL, 0xDu, _TlgData);
      }
    }
  }
}
