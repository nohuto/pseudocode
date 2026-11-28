/*
 * XREFs of ??$SoundSentryChangedSettingModern@AEAKAEAJ@AccessibilitySettingsTelemetry@@SAXAEAKAEAJ@Z @ 0x1800D8DBC
 * Callers:
 *     ?DoGenericAsyncWork@CSoundSentrySetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800D9D80 (-DoGenericAsyncWork@CSoundSentrySetting@DataModel@SystemSettings@@UEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VAccessibilitySettingsTraceLogging@@@details@wil@@QEAAPEAVAccessibilitySettingsTraceLogging@@P6AXXZ@Z @ 0x1800DCD84 (-get@-$static_lazy@VAccessibilitySettingsTraceLogging@@@details@wil@@QEAAPEAVAccessibilitySettin.c)
 *     _TlgKeywordOn @ 0x1800DD29C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800DD2C4 (_TlgWrite.c)
 */

char __fastcall AccessibilitySettingsTelemetry::SoundSentryChangedSettingModern<unsigned long &,long &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rax
  const struct _TlgProvider_t *v5; // rcx
  const struct _TlgProvider_t *v6; // rcx
  __int64 v8; // [rsp+30h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v10; // [rsp+60h] [rbp+17h]
  __int64 v11; // [rsp+68h] [rbp+1Fh]
  __int64 v12; // [rsp+70h] [rbp+27h]
  __int64 v13; // [rsp+78h] [rbp+2Fh]
  __int64 *v14; // [rsp+80h] [rbp+37h]
  __int64 v15; // [rsp+88h] [rbp+3Fh]

  v4 = wil::details::static_lazy<AccessibilitySettingsTraceLogging>::get(
         a1,
         lambda_91053f1c33a8d60f5c719a7612d63ba1_::_lambda_invoker_cdecl_);
  v5 = *(const struct _TlgProvider_t **)(v4 + 8);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = TlgKeywordOn(v5, 0x400000000000uLL);
    if ( (_BYTE)v4 )
    {
      v10 = a1;
      v14 = &v8;
      v11 = 4LL;
      v12 = a2;
      v13 = 4LL;
      v8 = 0x2000000LL;
      v15 = 8LL;
      LOBYTE(v4) = TlgWrite(v6, &unk_1802DCB41, 0LL, 0LL, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v4;
}
