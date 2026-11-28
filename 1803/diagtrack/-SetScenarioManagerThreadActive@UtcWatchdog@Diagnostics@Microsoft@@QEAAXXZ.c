/*
 * XREFs of ?SetScenarioManagerThreadActive@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800EC72C
 * Callers:
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800EAD00 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::SetScenarioManagerThreadActive(
        Microsoft::Diagnostics::UtcWatchdog *this)
{
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp+8h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  _InterlockedExchange64((volatile __int64 *)this + 32, UnbiasedTime);
}
