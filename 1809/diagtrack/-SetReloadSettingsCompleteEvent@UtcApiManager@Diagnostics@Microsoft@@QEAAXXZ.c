/*
 * XREFs of ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E7088
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f68ad8cb7151af3e8e880a8479b3be3e___::_ScopeExitFn__lambda_f68ad8cb7151af3e8e880a8479b3be3e___ @ 0x1800A900C (wil--details--ScopeExitFn__lambda_f68ad8cb7151af3e8e880a8479b3be3e___--_ScopeExitFn__lambda_f68a.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800AD30C (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115E64 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18006D938 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(wil::details **this, void *a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x2000uLL) )
    TlgWrite(v3, &unk_1802B073D, v4, v5, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(this[61], a2);
}
