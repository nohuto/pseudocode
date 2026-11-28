/*
 * XREFs of ?StartMiracastDeviceEnumeration@ProjectCharmSession@@UEAAJXZ @ 0x1803A03D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 */

__int64 __fastcall ProjectCharmSession::StartMiracastDeviceEnumeration(ProjectCharmSession *this)
{
  int v1; // edi

  v1 = 0;
  if ( this->_fWasMiracastDeviceEnumerationStarted )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xDu, WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids);
    }
    v1 = this->_spAvailableMiracastDeviceEnumerator.ptr_->StartEnumeration(this->_spAvailableMiracastDeviceEnumerator.ptr_);
    if ( v1 >= 0 )
      this->_fWasMiracastDeviceEnumerationStarted = 1;
  }
  return (unsigned int)v1;
}
