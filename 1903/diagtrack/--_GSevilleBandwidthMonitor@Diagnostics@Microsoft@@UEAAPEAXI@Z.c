/*
 * XREFs of ??_GSevilleBandwidthMonitor@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180074120
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ??1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ @ 0x180067648 (--1BandwidthMonitor@Diagnostics@Microsoft@@UEAA@XZ.c)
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
