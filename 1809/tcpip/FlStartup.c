/*
 * XREFs of FlStartup @ 0x1C025A2E8
 * Callers:
 *     DriverEntry @ 0x1C025A3B8 (DriverEntry.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     FlCleanup @ 0x1C0232DB8 (FlCleanup.c)
 */

__int64 FlStartup()
{
  int v0; // ebx

  dword_1C020181C = 0;
  word_1C0201824 = 0;
  dword_1C0201808 = 30933672;
  dword_1C020180C = 88080864;
  dword_1C0201810 = 5242896;
  qword_1C0201814 = 1573888LL;
  dword_1C0201820 = 2621697;
  _InterlockedIncrement(&FlpReferenceCount);
  FlpDeviceObject = TcpipDeviceObject;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  v0 = RtlInvokeStartRoutines(&FlStartStopRoutines, 8LL, &FlStartedModules);
  if ( v0 < 0 )
  {
    FlCleanup();
    return (unsigned int)v0;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_a091620b1c943e3e8cdeacb8b958955b_Traceguids);
    }
    return 0LL;
  }
}
