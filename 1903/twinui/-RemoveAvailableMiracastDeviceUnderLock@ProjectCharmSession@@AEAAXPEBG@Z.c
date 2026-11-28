/*
 * XREFs of ?RemoveAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAXPEBG@Z @ 0x18039FE88
 * Callers:
 *     ?OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z @ 0x18039F8E0 (-OnAvailableMiracastDeviceRemoved@ProjectCharmSession@@UEAAXPEBG@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801726E4 (WPP_SF_.c)
 *     WPP_SF_d @ 0x180172710 (WPP_SF_d.c)
 *     WPP_SF_S @ 0x18017A1E0 (WPP_SF_S.c)
 *     ?FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z @ 0x18039F5A0 (-FindAvailableMiracastDeviceUnderLock@ProjectCharmSession@@AEAAHPEBG@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x18039FE18 (-RemoveAt@-$CTSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLo.c)
 */

void __fastcall ProjectCharmSession::RemoveAvailableMiracastDeviceUnderLock(
        ProjectCharmSession *this,
        const _GUID *pszDeviceInterfaceID)
{
  int AvailableMiracastDeviceUnderLock; // eax
  unsigned __int64 v5; // rdi
  HWND__ *hwndUIListener; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x23u,
      WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids,
      pszDeviceInterfaceID);
  }
  AvailableMiracastDeviceUnderLock = ProjectCharmSession::FindAvailableMiracastDeviceUnderLock(
                                       this,
                                       (const wchar_t *)pszDeviceInterfaceID);
  v5 = AvailableMiracastDeviceUnderLock;
  if ( AvailableMiracastDeviceUnderLock == -1 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0x24u,
        WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids,
        AvailableMiracastDeviceUnderLock);
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<DeviceDisplayItem>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<DeviceDisplayItem>>>::RemoveAt(
      &this->_availableMiracastDevices,
      v5);
    if ( this->_hwndUIListener )
    {
      hwndUIListener = this->_hwndUIListener;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x25u, WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids);
        hwndUIListener = this->_hwndUIListener;
      }
      PostMessageW(hwndUIListener, 0x43Eu, 0LL, 0LL);
    }
  }
}
