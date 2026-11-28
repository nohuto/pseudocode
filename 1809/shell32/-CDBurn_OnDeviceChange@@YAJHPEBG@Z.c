/*
 * XREFs of ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801A7CDC
 * Callers:
 *     SHELL32_CDBurn_OnDeviceChange @ 0x180273FF0 (SHELL32_CDBurn_OnDeviceChange.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1804304F4 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1804307F0 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x180430AC8 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x1800CE6C0 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800F5794 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??$CDRomAdd@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x1801A68B0 (--$CDRomAdd@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x1801A692C (--$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801A7A88 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1801B2C14 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 */

__int64 __fastcall CDBurn_OnDeviceChange(int a1, unsigned __int16 *a2)
{
  unsigned __int16 *v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  if ( a1 )
  {
    FileExplorerTelemetry::CDRomAdd<unsigned short const * &>((LPCWSTR *)&v3);
    CDBurn_OnDeviceAdded(0);
    CDBurn_OnMediaChange(1, v3);
  }
  else
  {
    FileExplorerTelemetry::CDRomRemove<unsigned short const * &>((LPCWSTR *)&v3);
    CCDBurn::_PruneRemovedDevices();
    if ( !(unsigned int)CCDBurn::_IsDefaultBurnerValid() )
      CDBurn_OnDeviceAdded(1u);
  }
  return 0LL;
}
