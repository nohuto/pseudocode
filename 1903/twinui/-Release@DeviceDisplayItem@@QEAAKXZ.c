/*
 * XREFs of ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180391BD4
 * Callers:
 *     ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180390A04 (--_G-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18039C5A8 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z @ 0x18039D6D4 (-_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z.c)
 *     ??_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z @ 0x18039EE48 (--_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z.c)
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18039EEE0 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ??4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z @ 0x1803A09AC (--4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803A0C4C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x1803A1010 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803A1194 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem.c)
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x180458E64 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18045B860 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DeviceDisplayItem::Release(DeviceDisplayItem *this)
{
  unsigned __int32 v2; // edi
  HINSTANCE__ *hInstPrintUI; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v2 && this )
  {
    hInstPrintUI = this->_hInstPrintUI;
    if ( hInstPrintUI )
      FreeLibrary(hInstPrintUI);
    operator delete(this);
  }
  return v2;
}
