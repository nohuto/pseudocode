/*
 * XREFs of ?DeviceCountChanged@DevicesUI@@UEAAJKII@Z @ 0x180457590
 * Callers:
 *     <none>
 * Callees:
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x18045AF40 (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 */

__int64 __fastcall DevicesUI::DeviceCountChanged(
        DevicesUI *this,
        unsigned int dwCookie,
        unsigned int cVisibleDevices,
        unsigned int cHiddenDevices)
{
  HWND__ *hwndTop; // rax
  DevicesUI *v5; // rcx

  hwndTop = this->_hwndTop;
  v5 = (DevicesUI *)((char *)this - 440);
  *((_DWORD *)hwndTop + 2) = cHiddenDevices;
  v5->_pFlowContract->contractSupportInfo.cTargets = cVisibleDevices;
  DevicesUI::_SyncUIToState(v5);
  return 0LL;
}
