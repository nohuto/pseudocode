/*
 * XREFs of ?RuntimeClassInitialize@VirtualDesktopManagerSuspensionToken@@QEAAJPEAUISuspendableVirtualDesktopManager@@@Z @ 0x180448410
 * Callers:
 *     ??$MakeAndInitialize@VVirtualDesktopManagerSuspensionToken@@UIUnknown@@PEAVCVirtualDesktopManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@$$QEAPEAVCVirtualDesktopManager@@@Z @ 0x180446BBC (--$MakeAndInitialize@VVirtualDesktopManagerSuspensionToken@@UIUnknown@@PEAVCVirtualDesktopManage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall VirtualDesktopManagerSuspensionToken::RuntimeClassInitialize(
        VirtualDesktopManagerSuspensionToken *this,
        ISuspendableVirtualDesktopManager *pHost)
{
  ISuspendableVirtualDesktopManager *ptr; // rcx

  if ( this->_spHost.ptr_ != pHost )
  {
    if ( pHost )
      pHost->AddRef(pHost);
    ptr = this->_spHost.ptr_;
    this->_spHost.ptr_ = pHost;
    if ( ptr )
      ptr->Release(ptr);
  }
  this->_spHost.ptr_->AdjustSuspensionCount(this->_spHost.ptr_, 1);
  return 0LL;
}
