/*
 * XREFs of ?OnDestroy@DeviceHierarchy@@UEAAXXZ @ 0x18045C3F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z @ 0x18045D548 (-_WriteUserActionSqm@DeviceHierarchy@@AEAAXW4DEVICE_HIERARCHY_ACTION@@@Z.c)
 */

void __fastcall DeviceHierarchy::OnDestroy(DeviceHierarchy *this)
{
  HWND__ *hwndMsgProxy; // rcx

  if ( (unsigned int)WinSqmIsOptedIn(this) && !this->_fCharmActionCompleted && this->_spSqmWriter.ptr_ )
    DeviceHierarchy::_WriteUserActionSqm(this, DH_Dismiss);
  hwndMsgProxy = this->_hwndMsgProxy;
  if ( hwndMsgProxy )
    DestroyWindow(hwndMsgProxy);
  FlowUIBase::OnDestroy(this);
}
