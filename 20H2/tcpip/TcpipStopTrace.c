/*
 * XREFs of TcpipStopTrace @ 0x1C022C624
 * Callers:
 *     DriverEntry @ 0x1C025E1B0 (DriverEntry.c)
 * Callees:
 *     McGenEventUnregister_EtwUnregister @ 0x1C00EF4D8 (McGenEventUnregister_EtwUnregister.c)
 */

NTSTATUS TcpipStopTrace()
{
  NTSTATUS result; // eax

  if ( MICROSOFT_TCPIP_PROVIDER_Context[0] )
  {
    EtwUnregister(Microsoft_Windows_Networking_CorrelationHandle);
    Microsoft_Windows_Networking_CorrelationHandle = 0LL;
    return McGenEventUnregister_EtwUnregister(MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return result;
}
