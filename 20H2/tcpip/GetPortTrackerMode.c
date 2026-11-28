/*
 * XREFs of GetPortTrackerMode @ 0x1C00EEA54
 * Callers:
 *     DriverEntry @ 0x1C025E1B0 (DriverEntry.c)
 * Callees:
 *     GetPortTrackerModeFromRegistry @ 0x1C00EEAD8 (GetPortTrackerModeFromRegistry.c)
 */

__int64 GetPortTrackerMode()
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( ((TcpipProductType - 192) & 0xFFFFFFFD) != 0 )
  {
    if ( (int)GetPortTrackerModeFromRegistry(L"\\Registry\\Machine\\Devices\\Networking\\Tcpip\\") < 0 )
      GetPortTrackerModeFromRegistry(L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters");
  }
  else
  {
    return 1;
  }
  return v0;
}
