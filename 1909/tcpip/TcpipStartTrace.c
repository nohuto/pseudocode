/*
 * XREFs of TcpipStartTrace @ 0x1C022BE58
 * Callers:
 *     DriverEntry @ 0x1C025E2DC (DriverEntry.c)
 * Callees:
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C00A2B88 (NetTrcRegisterCorrelationProviderEx.c)
 *     McGenEventRegister @ 0x1C00A2CD0 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x1C0131C64 (McGenEventUnregister.c)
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
