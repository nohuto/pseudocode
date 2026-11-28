/*
 * XREFs of ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x1804B7C80
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x1804B8C68 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

void __fastcall DeviceHierarchy::OnDestroy(DeviceHierarchy *this)
{
  HWND__ *hwndMsgProxy; // rcx
  IModernPrintQueue *ptr; // rcx

  if ( (unsigned int)WinSqmIsOptedIn(this) && !this->_fCharmActionCompleted && this->_spSqmWriter.ptr_ )
    DeviceHierarchy::_WriteUserActionSqm(this, DH_Dismiss);
  hwndMsgProxy = this->_hwndMsgProxy;
  if ( hwndMsgProxy )
    DestroyWindow(hwndMsgProxy);
  ptr = this->_spPrintQueue.ptr_;
  if ( ptr )
    ptr->Detach(ptr);
  FlowUIBase::OnDestroy(this);
}
