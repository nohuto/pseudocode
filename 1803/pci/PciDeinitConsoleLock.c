/*
 * XREFs of PciDeinitConsoleLock @ 0x1C0015FD0
 * Callers:
 *     PciDriverUnload @ 0x1C0053A70 (PciDriverUnload.c)
 * Callees:
 *     <none>
 */

__int64 PciDeinitConsoleLock()
{
  *(_DWORD *)&WPP_MAIN_CB.SectorSize = 0;
  if ( WPP_MAIN_CB.Reserved )
  {
    ExUnregisterCallback(WPP_MAIN_CB.Reserved);
    WPP_MAIN_CB.Reserved = 0LL;
  }
  if ( WPP_MAIN_CB.DeviceObjectExtension )
  {
    ObfDereferenceObject(WPP_MAIN_CB.DeviceObjectExtension);
    WPP_MAIN_CB.DeviceObjectExtension = 0LL;
  }
  return 0LL;
}
