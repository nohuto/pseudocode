/*
 * XREFs of ?StartEnumeration@AvailableMiracastDeviceEnumerator@@UEAAJXZ @ 0x1803CEFB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x1801BDB50 (WPP_SF_d.c)
 */

__int64 __fastcall AvailableMiracastDeviceEnumerator::StartEnumeration(AvailableMiracastDeviceEnumerator *this)
{
  int v1; // ebx

  v1 = this->_spDeviceEnumerationSource.ptr_->EnumerateDevices(this->_spDeviceEnumerationSource.ptr_);
  if ( v1 < 0
    && WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, WPP_23ba4afe4a7e39e1d50de64fc070cf70_Traceguids, v1);
  }
  return (unsigned int)v1;
}
