/*
 * XREFs of ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z @ 0x18000D164
 * Callers:
 *     ?StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ @ 0x18000CEB4 (-StartTabletPCRegistryWatcher@CServiceModule@@QEAA_NXZ.c)
 *     ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ @ 0x18000CF90 (-StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeCloseKey(HKEY *a1)
{
  HKEY v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    RegCloseKey(v2);
    *a1 = 0LL;
  }
}
