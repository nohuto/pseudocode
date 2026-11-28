/*
 * XREFs of TcpipStartTrace @ 0x1C022C5D0
 * Callers:
 *     DriverEntry @ 0x1C025E1B0 (DriverEntry.c)
 * Callees:
 *     McGenEventRegister_EtwRegister @ 0x1C00EF4AC (McGenEventRegister_EtwRegister.c)
 *     McGenEventUnregister_EtwUnregister @ 0x1C00EF4D8 (McGenEventUnregister_EtwUnregister.c)
 *     NetTrcRegisterCorrelationProviderEx @ 0x1C00EF5E8 (NetTrcRegisterCorrelationProviderEx.c)
 */

__int64 __fastcall TcpipStartTrace(__int64 a1, __int64 a2)
{
  NTSTATUS v2; // ebx

  McGenEventRegister_EtwRegister(
    &MICROSOFT_TCPIP_PROVIDER,
    a2,
    MICROSOFT_TCPIP_PROVIDER_Context,
    MICROSOFT_TCPIP_PROVIDER_Context);
  v2 = NetTrcRegisterCorrelationProviderEx((__int128 *)&MICROSOFT_TCPIP_PROVIDER);
  if ( v2 >= 0 )
    return 0LL;
  McGenEventUnregister_EtwUnregister(MICROSOFT_TCPIP_PROVIDER_Context);
  return (unsigned int)v2;
}
