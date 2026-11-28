/*
 * XREFs of FlStartup @ 0x1C025EB64
 * Callers:
 *     DriverEntry @ 0x1C025E2DC (DriverEntry.c)
 * Callees:
 *     FlpIsSoftwareUdpRscEnabled @ 0x1C009F62C (FlpIsSoftwareUdpRscEnabled.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     FlCleanup @ 0x1C0236E0C (FlCleanup.c)
 */

__int64 FlStartup()
{
  int v0; // ebx

  dword_1C02057AC = 0;
  word_1C02057B4 = 0;
  dword_1C0205798 = 30933672;
  dword_1C020579C = 90702304;
  dword_1C02057A0 = 5242896;
  qword_1C02057A4 = 1573888LL;
  dword_1C02057B0 = 2621697;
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
    if ( FlpIsSoftwareUdpRscEnabled() )
      FlpSoftwareRscFlags = 1;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_4b4a1b6a92b530cc1a95729f6ba81c9d_Traceguids);
    }
    return 0LL;
  }
}
