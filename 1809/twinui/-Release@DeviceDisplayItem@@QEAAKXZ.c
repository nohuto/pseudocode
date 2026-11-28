/*
 * XREFs of ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180370FCC
 * Callers:
 *     ??_G?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18036FDB0 (--_G-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 *     ?_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z @ 0x18037B894 (-_AddTile@CPlayToCharmSession@@AEAAJPEBG0@Z.c)
 *     ?_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z @ 0x18037C9C0 (-_PostMessage@CPlayToCharmSession@@AEAAJIPEAUDeviceDisplayItem@@_K@Z.c)
 *     ??_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z @ 0x18037E1B8 (--_GEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAPEAXI@Z.c)
 *     ?AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z @ 0x18037E250 (-AddAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAJPEAUDeviceDisplayItem@@@Z.c)
 *     ??4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z @ 0x18037FCDC (--4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x18037FF7C (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x180380340 (-HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z.c)
 *     ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x1803804C4 (-HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem.c)
 *     ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x18043E9B4 (-_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804413D0 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall DeviceDisplayItem::Release(DeviceDisplayItem *this)
{
  unsigned __int32 v2; // edi
  HMODULE v3; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 1324);
  if ( !v2 && this )
  {
    v3 = (HMODULE)*((_QWORD *)this + 664);
    if ( v3 )
      FreeLibrary(v3);
    operator delete(this);
  }
  return v2;
}
