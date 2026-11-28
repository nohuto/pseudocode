/*
 * XREFs of ??$SettingsAppCustomized@PEAG@InputDialTelemetry@InputDial@@SAX$$QEAPEAG@Z @ 0x1801EB3C4
 * Callers:
 *     ?GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801EDC00 (-GetProperty@RadialControllerCustomizedAppSetting@RadialControllerSettings@SystemSettings@@UEAAJ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800BFD04 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800BFDDC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800BFE04 (_TlgWrite.c)
 *     ?get@?$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@InputDial@@P6AXXZ@Z @ 0x1801F02D0 (-get@-$static_lazy@VInputDialTelemetry@InputDial@@@details@wil@@QEAAPEAVInputDialTelemetry@Input.c)
 */

char __fastcall InputDial::InputDialTelemetry::SettingsAppCustomized<unsigned short *>(LPCWSTR *a1)
{
  __int64 v2; // rax
  TraceLoggingHProvider v3; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v6[16]; // [rsp+50h] [rbp-28h] BYREF

  v2 = wil::details::static_lazy<InputDial::InputDialTelemetry>::get(
         a1,
         lambda_3a0ae175e15b5b42d79e5d39f6a32223_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v2 + 8) > 5u )
  {
    LOBYTE(v2) = TlgKeywordOn(*(TraceLoggingHProvider *)(v2 + 8), 0x400000000000uLL);
    if ( (_BYTE)v2 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v6, *a1);
      LOBYTE(v2) = TlgWrite(v3, &unk_1803465E8, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v2;
}
