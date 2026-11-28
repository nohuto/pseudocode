/*
 * XREFs of USBC_DriverUnload @ 0x1C00293D0
 * Callers:
 *     <none>
 * Callees:
 *     WppCleanupKm @ 0x1C0029478 (WppCleanupKm.c)
 */

__int64 __fastcall USBC_DriverUnload(__int64 a1)
{
  if ( WPP_MAIN_CB.Dpc.DeferredRoutine )
  {
    ExFreePoolWithTag(WPP_MAIN_CB.Dpc.DeferredRoutine, 0);
    WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
  }
  SleepstudyHelper_Uninitialize(WPP_MAIN_CB.DeviceObjectExtension);
  if ( P )
  {
    ExFreePoolWithTag(P, 0x43627355u);
    P = 0LL;
  }
  LOBYTE(WPP_MAIN_CB.SectorSize) = 0;
  if ( WPP_MAIN_CB.Dpc.ProcessorHistory )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    WPP_MAIN_CB.Dpc.ProcessorHistory = 0LL;
  }
  return WppCleanupKm(a1);
}
