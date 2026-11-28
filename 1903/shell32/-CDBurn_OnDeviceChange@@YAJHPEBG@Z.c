/*
 * XREFs of ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x1801AA2B4
 * Callers:
 *     SHELL32_CDBurn_OnDeviceChange @ 0x18027AD90 (SHELL32_CDBurn_OnDeviceChange.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x18042EB5C (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x18042EE4C (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x18042F124 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x1800CA8B0 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800ECD04 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??$CDRomAdd@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x1801A8EA4 (--$CDRomAdd@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x1801A8F20 (--$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801AA060 (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x1801B518C (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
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
