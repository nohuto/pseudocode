/*
 * XREFs of ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026B52C
 * Callers:
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026FE30 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 *     ?_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z @ 0x1802719D8 (-_GeneratePageContextStrings@OpenWithTelemetry@@IEAA_NPEBGAEBU_GUID@@PEAD_K2H@Z.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18027409C (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 */

void __fastcall OpenWithTelemetry::DialogOpened_(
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
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v15[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v16[16]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v17[16]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v18[16]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v19[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v20; // [rsp+D0h] [rbp-30h]
  __int64 v21; // [rsp+D8h] [rbp-28h]
  _BYTE v22[16]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v23[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v24; // [rsp+100h] [rbp+0h]
  __int64 v25; // [rsp+108h] [rbp+8h]
  _BYTE v26[16]; // [rsp+110h] [rbp+10h] BYREF
  CHAR v27[48]; // [rsp+120h] [rbp+20h] BYREF
  CHAR psz[272]; // [rsp+150h] [rbp+50h] BYREF

  memset_0(psz, 0, 0x104uLL);
  memset_0(v27, 0, 0x27uLL);
  if ( OpenWithTelemetry::_GeneratePageContextStrings(v5, a2, a3, psz, cData, v27, v10) )
  {
    v7 = wil::details::static_lazy<OpenWithLogging>::get(
           v6,
           lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_);
    if ( **(_DWORD **)(v7 + 8) > 5u )
    {
      if ( TlgKeywordOn(*(TraceLoggingHProvider *)(v7 + 8), 0x400000000000uLL) )
      {
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v14, "OpenWithDialog");
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v15, psz);
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v16, 0LL);
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v17, 0LL);
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v18, 0LL);
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v19, 0LL);
        v11 = 0;
        v20 = &v11;
        v21 = 4LL;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v22, v27);
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v23, 0LL);
        v25 = 4LL;
        v24 = &v12;
        v12 = 0;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, 0LL);
        TlgWrite(v8, &unk_1805016A1, 0LL, 0LL, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
