/*
 * XREFs of ?QueueBackgroundSRUMUsageReporting@details@wil@@YAXIII@Z @ 0x140004310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall wil::details::QueueBackgroundSRUMUsageReporting(wil::details *this, unsigned __int16 a2, int a3)
{
  wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
    (_TP_TIMER **)&wil::details::g_featureStateManager,
    (int)this,
    a2,
    a3);
}
