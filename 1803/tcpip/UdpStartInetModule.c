/*
 * XREFs of UdpStartInetModule @ 0x1C0114500
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 *     McTemplateK0q @ 0x1C0114224 (McTemplateK0q.c)
 *     InetCreateCompartmentSet @ 0x1C01A4A6C (InetCreateCompartmentSet.c)
 *     InetWakeInitializePortRecord @ 0x1C01A7344 (InetWakeInitializePortRecord.c)
 *     InetInitializeTransport @ 0x1C01A750C (InetInitializeTransport.c)
 */

__int64 UdpStartInetModule()
{
  int v0; // eax
  int CompartmentSet; // ebx

  v0 = InetInitializeTransport(
         (int)&NPI_MS_UDP_MODULEID,
         17,
         (int)UdpInitializeAf,
         (int)UdpCleanupAf,
         0LL,
         (__int64)RawInitializeClient,
         (__int64)RawNlClientAddInterface,
         UdpInetTransport);
  CompartmentSet = v0;
  if ( v0 >= 0 )
  {
    UdpWakePortRecord = (PRTL_BITMAP)InetWakeInitializePortRecord();
    if ( UdpWakePortRecord )
    {
      CompartmentSet = InetCreateCompartmentSet(&UdpCompartmentSet, UdpCreateCompartment, UdpDeleteCompartment);
      if ( CompartmentSet >= 0 )
      {
        UdpStartedModules |= 1uLL;
      }
      else
      {
        InetDereferenceTransport(UdpInetTransport);
        ExFreePoolWithTag(UdpWakePortRecord, 0);
      }
    }
    else
    {
      CompartmentSet = -1073741801;
      InetDereferenceTransport(UdpInetTransport);
    }
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01E9F18 & 0x40000) != 0 )
  {
    McTemplateK0q(&MICROSOFT_TCPIP_PROVIDER_Context, &UDP_START_INET_MODULE_FAILURE, &MICROSOFT_TCPIP_PROVIDER, v0);
  }
  return (unsigned int)CompartmentSet;
}
