/*
 * XREFs of ??$ActivatedWin8LegacyAppWithNoShareContent@PEBG@ShareUXTelemetry@@SAX$$QEAPEBGPEBD@Z @ 0x1802128E0
 * Callers:
 *     ?ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z @ 0x1802147B0 (-ShowErrorMessage@CSharePickerExperienceManager@@UEAAJ_K@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x180068320 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?get@?$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z @ 0x180214DF4 (-get@-$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z.c)
 */

void __fastcall ShareUXTelemetry::ActivatedWin8LegacyAppWithNoShareContent<unsigned short const *>(
        const wchar_t **appId,
        const char *correlationVector)
{
  ShareUXLogging *v4; // rax
  const _TlgProvider_t *v5; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[4]; // [rsp+30h] [rbp-58h] BYREF

  v4 = wil::details::static_lazy<ShareUXLogging>::get(
         (wil::details::static_lazy<ShareUXLogging> *)appId,
         lambda_05c9c055f346c811931ff15dfaa17386_::_lambda_invoker_cdecl_);
  if ( v4->m_providerHandle->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v4->m_providerHandle, 0x400000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *appId);
      TlgCreateSz(&_TlgData[3], correlationVector);
      TlgWrite(v5, (char *)&TlgEvent_245._TlgChannel, 0LL, 0LL, 4u, _TlgData);
    }
  }
}
