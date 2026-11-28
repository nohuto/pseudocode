/*
 * XREFs of DllUnload @ 0x1C0034B20
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x1C000FCD0 (McGenEventUnregister_EtwUnregister.c)
 *     WppCleanupKm @ 0x1C0034BC4 (WppCleanupKm.c)
 */

__int64 DllUnload()
{
  REGHANDLE v0; // rcx

  if ( _InterlockedExchange(&g_SleepstudyInitialized, 0) && g_SleepstudyLibraryHandle )
    SleepstudyHelper_Uninitialize();
  if ( _InterlockedExchange(&g_WppInitialized, 0) )
  {
    v0 = RegHandle;
    RegHandle = 0LL;
    dword_1C0027058 = 0;
    EtwUnregister(v0);
    McGenEventUnregister_EtwUnregister();
    if ( g_RecorderLog )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      g_RecorderLog = 0LL;
    }
    WppCleanupKm();
  }
  return 0LL;
}
