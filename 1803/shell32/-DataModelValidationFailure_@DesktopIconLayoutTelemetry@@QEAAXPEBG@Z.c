/*
 * XREFs of ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z @ 0x1804DE474
 * Callers:
 *     ??$DataModelValidationFailure@PEAG@DesktopIconLayoutTelemetry@@SAX$$QEAPEAG@Z @ 0x1804DE304 (--$DataModelValidationFailure@PEAG@DesktopIconLayoutTelemetry@@SAX$$QEAPEAG@Z.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z @ 0x180050DDC (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_TlgProvider_t@@@Z.c)
 *     _TlgKeywordOn @ 0x18005C140 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180090EEC (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     atexit @ 0x1800DF6A0 (atexit.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DataModelValidationFailure_(
        DesktopIconLayoutTelemetry *this,
        const unsigned __int16 *a2)
{
  TraceLoggingHProvider v3; // r10
  TraceLoggingHProvider *v4; // [rsp+30h] [rbp-58h] BYREF
  BOOL v5; // [rsp+38h] [rbp-50h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v7[16]; // [rsp+60h] [rbp-28h] BYREF

  if ( a2 )
  {
    v4 = 0LL;
    if ( InitOnceBeginInitialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, &v5, (LPVOID *)&v4) && v5 )
    {
      v4 = (TraceLoggingHProvider *)qword_1805FB6D8;
      qword_1805FB6D8[0] = &DefaultAssocTelemetry::`vftable';
      qword_1805FB6F0 = (struct _TlgProvider_t *)&`DesktopIconLayoutLogging::StaticHandle::StaticHandle'::`2'::__hInner;
      atexit(lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
      wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)qword_1805FB6D8, qword_1805FB6F0);
      InitOnceComplete(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 0, qword_1805FB6D8);
    }
    if ( *(_DWORD *)v4[1] > 5u )
    {
      if ( TlgKeywordOn(v4[1], 0x400000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v7, a2);
        TlgWrite(v3, &unk_18057829E, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
