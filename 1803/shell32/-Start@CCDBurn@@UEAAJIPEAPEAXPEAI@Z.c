/*
 * XREFs of ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1801671E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x18009E110 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801640EC (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ @ 0x18016AAF8 (-_EnsureLocalizationDesktopInis@CCDBurn@@CAXXZ.c)
 *     ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x18016DF70 (-_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z.c)
 *     ?_IsIMAPISupported@CCDBurn@@CAHXZ @ 0x18016EBE4 (-_IsIMAPISupported@CCDBurn@@CAHXZ.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x1801702A4 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?_RemoveCachedDriveInfo@CCDBurn@@CAXXZ @ 0x180170B00 (-_RemoveCachedDriveInfo@CCDBurn@@CAXXZ.c)
 *     ?_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z @ 0x180171ACC (-_ShowHideDefaultBurnerInfo@CCDBurn@@CAXH@Z.c)
 *     ?_UnlockAllDrives@CCDBurn@@CAXXZ @ 0x180172FC0 (-_UnlockAllDrives@CCDBurn@@CAXXZ.c)
 */

__int64 __fastcall CCDBurn::Start(CCDBurn *this, __int64 a2, void **a3, unsigned int *a4)
{
  int IsIMAPISupported; // ebx

  CCDBurn::_PruneRemovedDevices();
  CCDBurn::_UnlockAllDrives();
  IsIMAPISupported = CCDBurn::_IsIMAPISupported();
  if ( IsIMAPISupported )
  {
    CCDBurn::_ShowHideDefaultBurnerInfo(0);
    CDBurn_OnDeviceAdded(0);
  }
  else
  {
    CCDBurn::_ShowHideDefaultBurnerInfo(1);
    CCDBurn::_RemoveCachedDriveInfo();
  }
  CCDBurn::_HandleBookkeeping(0LL, IsIMAPISupported);
  CCDBurn::_EnsureLocalizationDesktopInis();
  _TrayLoadInProc((__int128 *)&CLSID_CDBurn, 2);
  *a4 = 0;
  return 0LL;
}
