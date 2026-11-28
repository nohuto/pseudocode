/*
 * XREFs of FlStartup @ 0x1C023978C
 * Callers:
 *     DriverEntry @ 0x1C0238078 (DriverEntry.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00E9164 (WPP_SF_.c)
 *     FlCleanup @ 0x1C0210ECC (FlCleanup.c)
 */

__int64 FlStartup()
{
  int v0; // ebx

  dword_1C01E4A2C = 0;
  word_1C01E4A34 = 0;
  dword_1C01E4A18 = 36700928;
  dword_1C01E4A1C = 88080952;
  dword_1C01E4A20 = 5242896;
  qword_1C01E4A24 = 1573888LL;
  dword_1C01E4A30 = 2621697;
  _InterlockedIncrement(&FlpReferenceCount);
  FlpDeviceObject = (PDEVICE_OBJECT)TcpipDeviceObject;
  KeQueryMaximumProcessorCountEx(0xFFFFu);
  v0 = RtlInvokeStartRoutines(&FlStartStopRoutines, 8LL, &FlStartedModules);
  if ( v0 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_a091620b1c943e3e8cdeacb8b958955b_Traceguids);
    }
    return 0LL;
  }
  else
  {
    FlCleanup();
    return (unsigned int)v0;
  }
}
