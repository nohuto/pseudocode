/*
 * XREFs of TcpipPktMonRegistrationCallback @ 0x1C0131950
 * Callers:
 *     <none>
 * Callees:
 *     FlPktMonRegisterProvider @ 0x1C01AF600 (FlPktMonRegisterProvider.c)
 */

__int64 TcpipPktMonRegistrationCallback()
{
  FlPktMonRegisterProvider(&Fl48pProviderState);
  FlPktMonRegisterProvider(&Fl68pProviderState);
  FlPktMonRegisterProvider(&Fl4tpProviderState);
  return FlPktMonRegisterProvider(&Fl6tpProviderState);
}
