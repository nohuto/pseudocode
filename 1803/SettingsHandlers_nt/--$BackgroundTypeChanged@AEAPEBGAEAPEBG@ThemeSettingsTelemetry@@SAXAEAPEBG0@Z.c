/*
 * XREFs of ??$BackgroundTypeChanged@AEAPEBGAEAPEBG@ThemeSettingsTelemetry@@SAXAEAPEBG0@Z @ 0x180173BDC
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180179E80 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B62C0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?get@?$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z @ 0x18017EA2C (-get@-$static_lazy@VThemeSettingsLogging@@@details@wil@@QEAAPEAVThemeSettingsLogging@@P6AXXZ@Z.c)
 */

char __fastcall ThemeSettingsTelemetry::BackgroundTypeChanged<unsigned short const * &,unsigned short const * &>(
        LPCWSTR *a1,
        LPCWSTR *a2)
{
  __int64 v4; // rax
  TraceLoggingHProvider v5; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v8[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v9[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = wil::details::static_lazy<ThemeSettingsLogging>::get(
         a1,
         lambda_12ff2636a79e3bb46950aa2eef33891e_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v4 + 8) > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(*(TraceLoggingHProvider *)(v4 + 8), 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v8, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v9, *a2);
      LOBYTE(v4) = TlgWrite(v5, &unk_18039F5C0, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
