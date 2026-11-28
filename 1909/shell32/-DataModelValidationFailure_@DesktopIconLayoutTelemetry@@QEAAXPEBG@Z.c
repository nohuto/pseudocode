/*
 * XREFs of ?DataModelValidationFailure_@DesktopIconLayoutTelemetry@@QEAAXPEBG@Z @ 0x180559374
 * Callers:
 *     ?ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z @ 0x180092700 (-ValidateDataModelIntegrity@DesktopIconLayoutDataModel@@IEAAJ_NPEAG_KPEA_N@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x18007A718 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _TlgCreateWsz @ 0x1800B2A44 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::DataModelValidationFailure_(
        DesktopIconLayoutTelemetry *this,
        const unsigned __int16 *a2)
{
  _QWORD *v3; // rax
  TraceLoggingHProvider v4; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( a2 )
  {
    v3 = wil::details::static_lazy<DesktopIconLayoutLogging>::get(
           (__int64)this,
           (void (__cdecl *)())lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_);
    if ( *(_DWORD *)v3[1] > 5u )
    {
      if ( TlgKeywordOn((TraceLoggingHProvider)v3[1], 0x400000000000uLL) )
      {
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, a2);
        TlgWrite(v4, &unk_1805F4D24, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
