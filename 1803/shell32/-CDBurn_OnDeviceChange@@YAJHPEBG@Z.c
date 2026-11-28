/*
 * XREFs of ?CDBurn_OnDeviceChange@@YAJHPEBG@Z @ 0x18016433C
 * Callers:
 *     SHELL32_CDBurn_OnDeviceChange @ 0x18022C5A0 (SHELL32_CDBurn_OnDeviceChange.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1803C48D4 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803C4BA4 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803C4E0C (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 * Callees:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800C0750 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ??$CDRomAdd@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x180162DE0 (--$CDRomAdd@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z.c)
 *     ??$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z @ 0x180162E58 (--$CDRomRemove@AEAPEBG@FileExplorerTelemetry@@SAXAEAPEBG@Z.c)
 *     ?CDBurn_OnDeviceAdded@@YAJH@Z @ 0x1801640EC (-CDBurn_OnDeviceAdded@@YAJH@Z.c)
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ @ 0x18016EAA4 (-_IsDefaultBurnerValid@CCDBurn@@CAHXZ.c)
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ @ 0x1801702A4 (-_PruneRemovedDevices@CCDBurn@@CAXXZ.c)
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
