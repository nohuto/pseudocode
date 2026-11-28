/*
 * XREFs of ??_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180072C20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x18006923C (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SevilleBandwidthMonitor *__fastcall Microsoft::Diagnostics::SevilleBandwidthMonitor::`scalar deleting destructor'(
        Microsoft::Diagnostics::SevilleBandwidthMonitor *this,
        char a2)
{
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::SevilleBandwidthMonitor *)((char *)this + 336));
  Microsoft::Diagnostics::BandwidthMonitor::~BandwidthMonitor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
