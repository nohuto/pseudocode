/*
 * XREFs of ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180390A04
 * Callers:
 *     ??1ProjectCharmSession@@UEAA@XZ @ 0x180390940 (--1ProjectCharmSession@@UEAA@XZ.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18039FE18 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLo.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x180458F10 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180391BD4 (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 */

Microsoft::WRL::ComPtr<DeviceDisplayItem> *__fastcall Microsoft::WRL::ComPtr<DeviceDisplayItem>::`scalar deleting destructor'(
        Microsoft::WRL::ComPtr<DeviceDisplayItem> *this)
{
  DeviceDisplayItem *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
  {
    this->ptr_ = 0LL;
    DeviceDisplayItem::Release(ptr);
  }
  return this;
}
