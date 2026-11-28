/*
 * XREFs of ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006923C
 * Callers:
 *     ??_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180069480 (--_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180072C20 (--_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x180069744 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800A611C (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800D2650 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::~BandwidthMonitor(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::BandwidthMonitor::`vftable';
  Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(this);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((Microsoft::Diagnostics::BandwidthMonitor *)((char *)this + 72));
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((char *)this + 48);
  std::wstring::_Tidy_deallocate((__int64)this + 16);
}
