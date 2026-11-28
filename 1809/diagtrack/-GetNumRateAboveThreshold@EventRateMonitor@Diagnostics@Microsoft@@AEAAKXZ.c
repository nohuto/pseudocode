/*
 * XREFs of ?GetNumRateAboveThreshold@EventRateMonitor@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802229C4
 * Callers:
 *     ?AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z @ 0x18022257C (-AddProviderToSlidingWindow@EventRateMonitor@Diagnostics@Microsoft@@AEAA_NAEBU_GUID@@_K@Z.c)
 *     ?AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18022273C (-AddTrigger@EventRateMonitor@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventRateMonitor::GetNumRateAboveThreshold(
        Microsoft::Diagnostics::EventRateMonitor *this)
{
  Microsoft::Diagnostics::EventRateMonitor *v1; // rdi
  unsigned int v2; // ebx
  unsigned int v3; // eax
  Microsoft::Diagnostics::EventRateMonitor *v4; // rdx
  unsigned int v5; // ecx

  v1 = this;
  v2 = 0;
  v3 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 208);
  v4 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v1 + 120);
  do
  {
    v5 = v2 + 1;
    if ( *(_QWORD *)v1 <= (unsigned __int64)v3 )
      v5 = v2;
    v1 = (Microsoft::Diagnostics::EventRateMonitor *)((char *)v1 + 24);
    v2 = v5;
  }
  while ( v1 != v4 );
  return v5;
}
