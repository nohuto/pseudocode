/*
 * XREFs of UdpStartInetModule @ 0x1C00A8F70
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 *     InetInitializeTransport @ 0x1C00A8E18 (InetInitializeTransport.c)
 *     InetWakeCreatePortPool @ 0x1C00A8F00 (InetWakeCreatePortPool.c)
 *     InetCreateCompartmentSet @ 0x1C00AA08C (InetCreateCompartmentSet.c)
 *     McTemplateK0q @ 0x1C014EB9C (McTemplateK0q.c)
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
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9A & 2) != 0 )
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
        InetDereferenceTransport((volatile signed __int32 *)UdpInetTransport);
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
      InetDereferenceTransport((volatile signed __int32 *)UdpInetTransport);
    }
  }
  return (unsigned int)CompartmentSet;
}
