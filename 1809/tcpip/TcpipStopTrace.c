/*
 * XREFs of TcpipStopTrace @ 0x1C022B734
 * Callers:
 *     DriverEntry @ 0x1C025A3B8 (DriverEntry.c)
 * Callees:
 *     McGenEventUnregister @ 0x1C012FA44 (McGenEventUnregister.c)
 */

ULONG TcpipStopTrace()
{
  ULONG result; // eax

  if ( MICROSOFT_TCPIP_PROVIDER_Context )
  {
    EtwUnregister(Microsoft_Windows_Networking_CorrelationHandle);
    Microsoft_Windows_Networking_CorrelationHandle = 0LL;
    return McGenEventUnregister(&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return result;
}
