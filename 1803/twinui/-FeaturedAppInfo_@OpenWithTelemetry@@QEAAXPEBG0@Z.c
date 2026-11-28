/*
 * XREFs of ?FeaturedAppInfo_@OpenWithTelemetry@@QEAAXPEBG0@Z @ 0x1800606A4
 * Callers:
 *     ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x180060140 (--$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180020558 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180020ECC (_TlgWrite.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?Provider@OpenWithLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1801DD840 (-Provider@OpenWithLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall OpenWithTelemetry::FeaturedAppInfo_(OpenWithTelemetry *this, const WCHAR *a2, const WCHAR *a3)
{
  TraceLoggingHProvider v5; // r10
  __int64 v6; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  __int64 *v8; // [rsp+60h] [rbp-48h]
  int v9; // [rsp+68h] [rbp-40h]
  int v10; // [rsp+6Ch] [rbp-3Ch]
  _BYTE v11[16]; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v12[16]; // [rsp+80h] [rbp-28h] BYREF

  if ( *(_DWORD *)OpenWithLogging::Provider() > 5u )
  {
    v10 = 0;
    v8 = &v6;
    v6 = 0x1000000LL;
    v9 = 8;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, a2);
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, a3);
    TlgWrite(v5, &unk_18048C03E, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
}
