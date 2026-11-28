/*
 * XREFs of ??$LockScreenBackgroundTypeEvent@AEAPEBG@LockScreenChooseBackgroundTypeGetValue@PersonalizeSettingsTelemetry@@QEAAXAEAPEBG@Z @ 0x18015FD8C
 * Callers:
 *     ?GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180161280 (-GetValue@LockScreenChooseBackgroundType@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800DCBE8 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800DCCBC (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DCCE4 (_TlgWrite.c)
 *     ?get@?$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging@@P6AXXZ@Z @ 0x180151BF0 (-get@-$static_lazy@VPersonalizeSettingsLogging@@@details@wil@@QEAAPEAVPersonalizeSettingsLogging.c)
 */

char __fastcall PersonalizeSettingsTelemetry::LockScreenChooseBackgroundTypeGetValue::LockScreenBackgroundTypeEvent<unsigned short const * &>(
        __int64 a1,
        LPCWSTR *a2)
{
  _QWORD *v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-28h] BYREF

  v4 = wil::details::static_lazy<PersonalizeSettingsLogging>::get(
         a1,
         (void (__cdecl *)())lambda_1bba30bfe9a362decf44f1c8a8169596_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v4[1] > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn((TraceLoggingHProvider)v4[1], 0x200000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, *a2);
      LOBYTE(v4) = TlgWrite(
                     v5,
                     &unk_1802DFB5A,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     3u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v4;
}
