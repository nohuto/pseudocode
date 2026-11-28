/*
 * XREFs of ?AddTrigger@ConsumerDropRateMonitor@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x180224B8C
 * Callers:
 *     ?LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z @ 0x1801AAEC8 (-LogConsumerDroppedTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBVETWTriggerInst@23@_K@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::ConsumerDropRateMonitor::AddTrigger(
        Microsoft::Diagnostics::ConsumerDropRateMonitor *this,
        const struct _GUID *a2,
        unsigned __int64 a3)
{
  ULONGLONG v6; // [rsp+48h] [rbp+20h] BYREF

  v6 = 0LL;
  QueryUnbiasedInterruptTime(&v6);
  Microsoft::Diagnostics::ConsumerDropRateMonitor::AddProviderToSlidingWindow(this, a2, a3, v6 / 0x2710);
}
