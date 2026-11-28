/*
 * XREFs of ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1804B4608
 * Callers:
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1804B4D14 (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804B7020 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1803BEA7C (--_G-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1804B46C0 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1804B677C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1804B9D24 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 */

void __fastcall DevicesUI::_HandleProjectAvailableDevicesUpdated(DevicesUI *this)
{
  unsigned __int64 v1; // rbx
  bool v3; // r8
  unsigned int celem; // ecx
  Microsoft::WRL::ComPtr<DeviceDisplayItem> *parray; // rcx
  CCoSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem> > > newDeviceList; // [rsp+20h] [rbp-20h] BYREF

  v1 = 0LL;
  memset(&newDeviceList, 0, sizeof(newDeviceList));
  if ( this->_spProjectCharmSession.ptr_->GetAvailableMiracastDevices(this->_spProjectCharmSession.ptr_, &newDeviceList) >= 0 )
  {
    CProjectDeviceList::UpdateList((CProjectDeviceList *)this->_pDeviceList, &newDeviceList, v3);
    celem = newDeviceList._celem;
    this->_pFlowContract->contractSupportInfo.cHiddenTargets = 0;
    this->_pFlowContract->contractSupportInfo.cTargets = celem;
    DevicesUI::_SyncUIToState(this);
    DevicesUI::_HandleProjectConnectionChanged(this);
  }
  parray = newDeviceList._parray;
  if ( newDeviceList._parray )
  {
    if ( newDeviceList._celem )
    {
      do
      {
        Microsoft::WRL::ComPtr<DeviceDisplayItem>::`scalar deleting destructor'(&parray[v1]);
        parray = newDeviceList._parray;
        ++v1;
      }
      while ( v1 < newDeviceList._celem );
    }
    CoTaskMemFree(parray);
  }
}
