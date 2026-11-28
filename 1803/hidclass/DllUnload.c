/*
 * XREFs of DllUnload @ 0x1C00257A0
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister @ 0x1C00066CC (McGenEventUnregister.c)
 *     WppCleanupKm @ 0x1C0025D90 (WppCleanupKm.c)
 */

__int64 DllUnload()
{
  PREGHANDLE v0; // rcx

  if ( _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.DeferredContext, 0) && WPP_MAIN_CB.Dpc.DeferredRoutine )
    SleepstudyHelper_Uninitialize();
  if ( _InterlockedExchange((_DWORD *)&WPP_MAIN_CB.Dpc.DeferredContext + 1, 0) )
  {
    EtwUnregister(RegHandle);
    RegHandle = 0LL;
    dword_1C001F000 = 0;
    McGenEventUnregister(v0);
    if ( WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink = 0LL;
    }
    WppCleanupKm();
  }
  return 0LL;
}
