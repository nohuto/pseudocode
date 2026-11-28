/*
 * XREFs of UdpStartInetModule @ 0x1C011B1C0
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C00F4830 (InetDereferenceTransport.c)
 *     InetInitializeTransport @ 0x1C00F4ABC (InetInitializeTransport.c)
 *     McTemplateK0q_EtwWriteTransfer @ 0x1C011A714 (McTemplateK0q_EtwWriteTransfer.c)
 *     InetCreateCompartmentSet @ 0x1C01B9708 (InetCreateCompartmentSet.c)
 *     InetWakeCreatePortPool @ 0x1C01B9FBC (InetWakeCreatePortPool.c)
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
         &UdpInetTransport);
  CompartmentSet = v0;
  if ( v0 >= 0 )
  {
    UdpWakePortPool = (PVOID)InetWakeCreatePortPool(17LL);
    if ( UdpWakePortPool )
    {
      CompartmentSet = InetCreateCompartmentSet(&UdpCompartmentSet, UdpCreateCompartment, UdpDeleteCompartment);
      if ( CompartmentSet >= 0 )
      {
        UdpStartedModules |= 1uLL;
      }
      else
      {
        InetDereferenceTransport((volatile signed __int32 *)&UdpInetTransport);
        ExFreePoolWithTag(UdpWakePortPool, 0);
      }
    }
    else
    {
      CompartmentSet = -1073741801;
      InetDereferenceTransport((volatile signed __int32 *)&UdpInetTransport);
    }
  }
  else if ( dword_1C01FECA4 == 1 && (byte_1C0206D4A & 2) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &UDP_START_INET_MODULE_FAILURE,
      &MICROSOFT_TCPIP_PROVIDER,
      v0);
  }
  return (unsigned int)CompartmentSet;
}
