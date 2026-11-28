/*
 * XREFs of ??$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z @ 0x180216850
 * Callers:
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x180218670 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z @ 0x180218CB4 (-get@-$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z.c)
 */

char __fastcall ShareUXTelemetry::ActivatedWin8LegacyAppWithNoShareContent<unsigned short const *>(
        LPCWSTR *a1,
        const CHAR *a2)
{
  __int64 v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = wil::details::static_lazy<ShareUXLogging>::get(
         a1,
         lambda_05c9c055f346c811931ff15dfaa17386_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v4 + 8) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*(TraceLoggingHProvider *)(v4 + 8), 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, *a1);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v9, a2);
      LOBYTE(v4) = TlgWrite(v5, &unk_1804FE79D, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
