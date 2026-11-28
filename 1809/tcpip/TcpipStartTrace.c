/*
 * XREFs of TcpipStartTrace @ 0x1C0227B68
 * Callers:
 *     DriverEntry @ 0x1C025A3B8 (DriverEntry.c)
 * Callees:
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C00B4D58 (NetTrcRegisterCorrelationProviderEx.c)
 *     McGenEventRegister @ 0x1C00B4EA0 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x1C012FA44 (McGenEventUnregister.c)
 */

__int64 __fastcall TcpipStartTrace(__int64 a1, ETWENABLECALLBACK *a2)
{
  NTSTATUS v2; // ebx

  McGenEventRegister(
    &MICROSOFT_TCPIP_PROVIDER,
    a2,
    &MICROSOFT_TCPIP_PROVIDER_Context,
    &MICROSOFT_TCPIP_PROVIDER_Context);
  v2 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_TCPIP_PROVIDER);
  if ( v2 >= 0 )
    return 0LL;
  McGenEventUnregister(&MICROSOFT_TCPIP_PROVIDER_Context);
  return (unsigned int)v2;
}
