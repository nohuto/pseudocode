/*
 * XREFs of USBC_DriverUnload @ 0x1C0029260
 * Callers:
 *     <none>
 * Callees:
 *     WppCleanupKm @ 0x1C0029308 (WppCleanupKm.c)
 */

__int64 __fastcall USBC_DriverUnload(__int64 a1)
{
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels )
  {
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0);
    *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = 0LL;
  }
  SleepstudyHelper_Uninitialize(WPP_MAIN_CB.DeviceQueue.Lock);
  if ( P )
  {
    ExFreePoolWithTag(P, 0x43627355u);
    P = 0LL;
  }
  LOBYTE(WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink) = 0;
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
    WPP_MAIN_CB.Queue.ListEntry.Blink = 0LL;
  }
  return WppCleanupKm(a1);
}
