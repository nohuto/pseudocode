/*
 * XREFs of ?SetReloadSettingsCompleteEvent@UtcApiManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800BFE6C
 * Callers:
 *     wil::details::ScopeExitFn__lambda_f68ad8cb7151af3e8e880a8479b3be3e___::_ScopeExitFn__lambda_f68ad8cb7151af3e8e880a8479b3be3e___ @ 0x18008EEE8 (wil--details--ScopeExitFn__lambda_f68ad8cb7151af3e8e880a8479b3be3e___--_ScopeExitFn__lambda_f68a.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x180092928 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005B8D4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UtcApiManager::SetReloadSettingsCompleteEvent(
        wil::details **this,
        void *a2,
        const GUID *a3,
        const GUID *a4)
{
  _BYTE pData[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x2000) != 0 && (qword_1802D0108 & 0x2000) == qword_1802D0108 )
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022F24E, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  wil::details::SetEvent(this[61], a2);
}
