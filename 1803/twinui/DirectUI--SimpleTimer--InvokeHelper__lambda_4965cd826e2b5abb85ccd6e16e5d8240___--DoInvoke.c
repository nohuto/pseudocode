/*
 * XREFs of DirectUI::SimpleTimer::InvokeHelper__lambda_4965cd826e2b5abb85ccd6e16e5d8240___::DoInvoke @ 0x1802FB700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DirectUI::SimpleTimer::InvokeHelper__lambda_4965cd826e2b5abb85ccd6e16e5d8240___::DoInvoke(
        __int64 a1)
{
  return SettingsController::_FireTimerEvent(*(_QWORD *)(a1 + 8), SettingsUIEvent::MinProgressComplete);
}
