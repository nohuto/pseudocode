/*
 * XREFs of UdpStartInetModule @ 0x1C00B91B0
 * Callers:
 *     <none>
 * Callees:
 *     InetInitializeTransport @ 0x1C00B9058 (InetInitializeTransport.c)
 *     InetWakeCreatePortPool @ 0x1C00B9140 (InetWakeCreatePortPool.c)
 *     InetCreateCompartmentSet @ 0x1C00BAD00 (InetCreateCompartmentSet.c)
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 *     McTemplateK0q @ 0x1C014D474 (McTemplateK0q.c)
 */

__int64 UdpStartInetModule()
{
  int v0; // eax
  int CompartmentSet; // ebx

  v0 = InetInitializeTransport(
         (KSPIN_LOCK)&NPI_MS_UDP_MODULEID,
         17,
         (KSPIN_LOCK)UdpInitializeAf,
         (KSPIN_LOCK)UdpCleanupAf,
         0LL,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         UdpInetTransport);
  CompartmentSet = v0;
  if ( v0 < 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F3A & 2) != 0 )
      McTemplateK0q(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &UDP_START_INET_MODULE_FAILURE,
        &MICROSOFT_TCPIP_PROVIDER,
        (unsigned int)v0);
  }
  else
  {
    UdpWakePortPool = InetWakeCreatePortPool(17);
    if ( UdpWakePortPool )
    {
      CompartmentSet = InetCreateCompartmentSet(&UdpCompartmentSet, UdpCreateCompartment, UdpDeleteCompartment);
      if ( CompartmentSet < 0 )
      {
        InetDereferenceTransport(UdpInetTransport);
        ExFreePoolWithTag(UdpWakePortPool, 0);
      }
      else
      {
        UdpStartedModules |= 1uLL;
      }
    }
    else
    {
      CompartmentSet = -1073741801;
      InetDereferenceTransport(UdpInetTransport);
    }
  }
  return (unsigned int)CompartmentSet;
}
