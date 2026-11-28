/*
 * XREFs of ??$EnrollmentBlocked@AEAY0BN@$$CBG@CorpDeviceManagementSettingsTelemetry@@SAXAEAY0BN@$$CBG@Z @ 0x1801ADB58
 * Callers:
 *     ?get_IsEnabled@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAE@Z @ 0x1801B3920 (-get_IsEnabled@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B62C0 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B6374 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B6398 (_TlgWrite.c)
 *     ?get@?$static_lazy@VCorpDeviceManagementSettingsLogging@@@details@wil@@QEAAPEAVCorpDeviceManagementSettingsLogging@@P6AXXZ@Z @ 0x1801B36F4 (-get@-$static_lazy@VCorpDeviceManagementSettingsLogging@@@details@wil@@QEAAPEAVCorpDeviceManagem.c)
 */

char __fastcall CorpDeviceManagementSettingsTelemetry::EnrollmentBlocked<unsigned short const (&)[29]>(__int64 a1)
{
  __int64 v1; // rax
  TraceLoggingHProvider v2; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+50h] [rbp-28h] BYREF

  v1 = wil::details::static_lazy<CorpDeviceManagementSettingsLogging>::get(
         a1,
         lambda_2d001e5cd8d9db9a077f02aaa8ff8f59_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v1 + 8) > 5u )
  {
    LOBYTE(v1) = TlgKeywordOn(*(TraceLoggingHProvider *)(v1 + 8), 0x200000000000uLL);
    if ( (_BYTE)v1 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v5, L"Blocked by Registration APIs");
      LOBYTE(v1) = TlgWrite(v2, &unk_1803A56E8, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v1;
}
