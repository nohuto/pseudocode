/*
 * XREFs of ?StopTabletPCRegistryWatcher@CServiceModule@@QEAAXXZ @ 0x18000CF90
 * Callers:
 *     ?MonitorThreadProc@CServiceModule@@SAKPEAX@Z @ 0x1800168D0 (-MonitorThreadProc@CServiceModule@@SAKPEAX@Z.c)
 * Callees:
 *     ?SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z @ 0x18000D164 (-SafeCloseKey@@YAXPEAPEAUHKEY__@@@Z.c)
 */

void __fastcall CServiceModule::StopTabletPCRegistryWatcher(HKEY *this)
{
  SafeCloseKey(this + 14);
  SH<void *,SH_HANDLE>::Reset(this + 15);
}
