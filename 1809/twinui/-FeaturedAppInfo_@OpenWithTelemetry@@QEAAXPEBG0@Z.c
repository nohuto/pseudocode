/*
 * XREFs of ?FeaturedAppInfo_@OpenWithTelemetry@@QEAAXPEBG0@Z @ 0x1800A9B90
 * Callers:
 *     ??$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z @ 0x1800A9648 (--$FeaturedAppInfo@AEAPEBGAEAPEBG@OpenWithTelemetry@@SAXAEAPEBG0@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?Provider@OpenWithLogging@@SAQEBU_TlgProvider_t@@XZ @ 0x1802526FC (-Provider@OpenWithLogging@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall OpenWithTelemetry::FeaturedAppInfo_(OpenWithTelemetry *this, const WCHAR *a2, const WCHAR *a3)
{
  const struct _TlgProvider_t *v5; // rax
  int v6; // edx
  TraceLoggingHProvider v7; // r10
  __int64 v8; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  __int64 *v10; // [rsp+60h] [rbp-48h]
  int v11; // [rsp+68h] [rbp-40h]
  int v12; // [rsp+6Ch] [rbp-3Ch]
  _BYTE v13[16]; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v14[16]; // [rsp+80h] [rbp-28h] BYREF

  v5 = OpenWithLogging::Provider();
  if ( *(_DWORD *)v5 > 5u )
  {
    if ( TlgKeywordOn(v5, 0LL) )
    {
      v12 &= v6;
      v10 = &v8;
      v8 = 0x1000000LL;
      v11 = 8;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, a3);
      TlgWrite(v7, &unk_1804E3035, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
