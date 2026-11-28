/*
 * XREFs of TlStartup @ 0x1C025E244
 * Callers:
 *     DriverEntry @ 0x1C025E2DC (DriverEntry.c)
 * Callees:
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 */

__int64 TlStartup()
{
  int v0; // ebx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_6aa33a3a1cf333b4c130191f1ca0bf1e_Traceguids);
  }
  KeInitializeEvent(&TcpngpAllowUnloadEvent, NotificationEvent, 0);
  v0 = RtlInvokeStartRoutines(&TcpngStartStopRoutines, 4LL, &TcpngStartedModules);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_6aa33a3a1cf333b4c130191f1ca0bf1e_Traceguids, v0);
    }
  }
  else
  {
    _InterlockedIncrement(&TcpngpReferenceCount);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_6aa33a3a1cf333b4c130191f1ca0bf1e_Traceguids);
    }
  }
  return (unsigned int)v0;
}
