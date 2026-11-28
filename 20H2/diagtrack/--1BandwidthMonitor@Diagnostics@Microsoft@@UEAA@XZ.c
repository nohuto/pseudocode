/*
 * XREFs of ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801744F8
 * Callers:
 *     ??_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801745C0 (--_EBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18017B590 (--_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1800385D4 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ?FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DF370 (-FlushToRegistry@BandwidthMonitor@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??1?$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019FF54 (--1-$DynamicConfig@N@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::~BandwidthMonitor(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::BandwidthMonitor::`vftable';
  Microsoft::Diagnostics::BandwidthMonitor::FlushToRegistry(this);
  Microsoft::Diagnostics::DynamicConfig<double>::~DynamicConfig<double>((Microsoft::Diagnostics::BandwidthMonitor *)((char *)this + 72));
  std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64 *)this + 6);
  std::wstring::_Tidy_deallocate((char **)this + 2);
}
