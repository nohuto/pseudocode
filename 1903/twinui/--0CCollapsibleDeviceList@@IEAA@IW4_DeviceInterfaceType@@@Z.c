/*
 * XREFs of ??0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z @ 0x18045719C
 * Callers:
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1804593E8 (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x180459528 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall CCollapsibleDeviceList::CCollapsibleDeviceList(
        CCollapsibleDeviceList *this,
        unsigned int nAccResId,
        unsigned int interfaceType)
{
  this->_nAccResId = nAccResId;
  this->_peHost = 0LL;
  this->_pePendingList = 0LL;
  this->_spDeviceElementView.ptr_ = 0LL;
  this->_spDeviceTileBuilder.ptr_ = 0LL;
  this->_spDeviceElementSource.ptr_ = 0LL;
  this->_fEnumerationComplete = 0;
  *(_QWORD *)&this->_presentationOptions.flags = 0LL;
  this->_presentationOptions.pszInitialSelection = 0LL;
  *(_QWORD *)&this->_presentationOptions.nAutomationIdIndexBase = 0LL;
  memset_0(&this->_enumerationFilter.flags, 0, 0x20CuLL);
  this->_enumerationFilter.type = DDIT_Interface;
  this->_enumerationFilter.deviceClass.Data1 = interfaceType;
}
