/*
 * XREFs of ??_GBroadcastDVRActiveAppInfo@@QEAAPEAXI@Z @ 0x18017F544
 * Callers:
 *     ?_Destroy@?$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ @ 0x180042160 (-_Destroy@-$_Ref_count@UBroadcastDVRActiveAppInfo@@@std@@EEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
BroadcastDVRActiveAppInfo *__fastcall BroadcastDVRActiveAppInfo::`scalar deleting destructor'(
        BroadcastDVRActiveAppInfo *this,
        char a2)
{
  Windows::Gaming::GameBar::PresenceServer::Internal::IPresenceWriter *ptr; // rcx
  HSTRING__ *hstring; // rcx

  ptr = this->pPresenceWriter.ptr_;
  if ( ptr )
  {
    this->pPresenceWriter.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  hstring = this->configInfo.presenceId._hstring;
  if ( hstring )
    WindowsDeleteString(hstring);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
