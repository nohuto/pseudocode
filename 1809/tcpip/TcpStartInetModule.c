/*
 * XREFs of TcpStartInetModule @ 0x1C00B85E0
 * Callers:
 *     <none>
 * Callees:
 *     TcpInitializeHashFunctionState @ 0x1C00B8508 (TcpInitializeHashFunctionState.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00B882C (TcpComputeSynRcvdLimit.c)
 *     InetInitializeTransport @ 0x1C00B9058 (InetInitializeTransport.c)
 *     InetWakeCreatePortPool @ 0x1C00B9140 (InetWakeCreatePortPool.c)
 *     InetCreateCompartmentSet @ 0x1C00BAD00 (InetCreateCompartmentSet.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     TcpCheckSynDropRateValue @ 0x1C00E30DC (TcpCheckSynDropRateValue.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     InetDereferenceTransport @ 0x1C0148B1C (InetDereferenceTransport.c)
 */

__int64 TcpStartInetModule()
{
  int CompartmentSet; // ebx
  int v2; // eax
  _BYTE SystemInformation[8]; // [rsp+40h] [rbp-178h] BYREF
  unsigned int v4; // [rsp+48h] [rbp-170h]
  unsigned int v5; // [rsp+4Ch] [rbp-16Ch]
  _BYTE VersionInformation[284]; // [rsp+80h] [rbp-138h] BYREF

  CompartmentSet = InetInitializeTransport(
                     (int)&NPI_MS_TCP_MODULEID,
                     6,
                     (int)TcpInitializeAf,
                     (int)TcpCleanupAf,
                     (__int64)TcpDetachAf,
                     (__int64)RawInitializeClient,
                     (__int64)RawNlClientAddInterface,
                     &TcpInetTransport);
  if ( CompartmentSet < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_35125e5b4add3510ef0ee5944d201d75_Traceguids);
    }
    return (unsigned int)CompartmentSet;
  }
  CompartmentSet = TcpInitializeHashFunctionState();
  if ( CompartmentSet < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_35125e5b4add3510ef0ee5944d201d75_Traceguids);
    }
    RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
    goto LABEL_15;
  }
  TcpWakePortPool = (PVOID)InetWakeCreatePortPool(6LL);
  if ( !TcpWakePortPool )
  {
    CompartmentSet = -1073741801;
LABEL_15:
    InetDereferenceTransport(&TcpInetTransport);
    return (unsigned int)CompartmentSet;
  }
  CompartmentSet = InetCreateCompartmentSet(&TcpCompartmentSet, TcpCreateCompartment, TcpDeleteCompartment);
  if ( CompartmentSet < 0 )
  {
    InetDereferenceTransport(&TcpInetTransport);
    ExFreePoolWithTag(TcpWakePortPool, 0);
    return (unsigned int)CompartmentSet;
  }
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    ReassemblyLimit = (v5 * (unsigned __int64)v4) >> 6;
    TcpCheckSynDropRateValue();
    v2 = TcpComputeSynRcvdLimit(SystemInformation);
  }
  else
  {
    ReassemblyLimit = 0x40000LL;
    v2 = 256;
  }
  SynRcvdLimit = v2;
  memset(VersionInformation, 0, sizeof(VersionInformation));
  *(_DWORD *)VersionInformation = 284;
  if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
    TcpIsServerSKU = 1;
  TcpStartedModules |= 1uLL;
  return 0LL;
}
