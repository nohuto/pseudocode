/*
 * XREFs of ?SetAppAsRecommendedDefaultFailed_@DefaultAssocTelemetry@@QEAAXPEBG00000@Z @ 0x1800E876C
 * Callers:
 *     ??$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEAPEBG0$$QEAPEAG111@Z @ 0x1800E7434 (--$SetAppAsRecommendedDefaultFailed@AEAPEBGAEAPEBGPEAGPEAGPEAGPEAG@DefaultAssocTelemetry@@SAXAEA.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     ?Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x18009E840 (-Provider@DefaultAssocLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall DefaultAssocTelemetry::SetAppAsRecommendedDefaultFailed_(
        DefaultAssocTelemetry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *pwsz,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7)
{
  TraceLoggingHProvider v10; // r10
  __int64 v11; // [rsp+30h] [rbp-A1h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-91h] BYREF
  __int64 *v13; // [rsp+60h] [rbp-71h]
  int v14; // [rsp+68h] [rbp-69h]
  int v15; // [rsp+6Ch] [rbp-65h]
  _BYTE v16[16]; // [rsp+70h] [rbp-61h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-51h] BYREF
  _BYTE v18[16]; // [rsp+90h] [rbp-41h] BYREF
  _BYTE v19[16]; // [rsp+A0h] [rbp-31h] BYREF
  _BYTE v20[16]; // [rsp+B0h] [rbp-21h] BYREF
  _BYTE v21[16]; // [rsp+C0h] [rbp-11h] BYREF

  if ( *(_DWORD *)DefaultAssocLogging::Provider((__int64)this) > 5u )
  {
    v15 = 0;
    v13 = &v11;
    v11 = 0x1000000LL;
    v14 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v17, a3);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, a4);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v19, pwsz);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v20, a6);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v21, a7);
    TlgWrite(v10, &unk_18056DBB1, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
