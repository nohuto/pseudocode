/*
 * XREFs of TcpStartInetModule @ 0x1C00EE2F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00EDE88 (TcpComputeSynRcvdLimit.c)
 *     TcpInitializeHashFunctionState @ 0x1C00EE15C (TcpInitializeHashFunctionState.c)
 *     InetDereferenceTransport @ 0x1C010A518 (InetDereferenceTransport.c)
 *     InetCreateCompartmentSet @ 0x1C01A4A6C (InetCreateCompartmentSet.c)
 *     InetWakeInitializePortRecord @ 0x1C01A7344 (InetWakeInitializePortRecord.c)
 *     InetInitializeTransport @ 0x1C01A750C (InetInitializeTransport.c)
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
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xCu,
        (__int64)&WPP_bdc9439a50283fc80aeee23444b69b40_Traceguids,
        CompartmentSet);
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
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xDu,
        (__int64)&WPP_bdc9439a50283fc80aeee23444b69b40_Traceguids,
        CompartmentSet);
    }
    RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
    goto LABEL_15;
  }
  TcpWakePortRecord = (PRTL_BITMAP)InetWakeInitializePortRecord();
  if ( !TcpWakePortRecord )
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
    ExFreePoolWithTag(TcpWakePortRecord, 0);
    return (unsigned int)CompartmentSet;
  }
  if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) >= 0 )
  {
    ReassemblyLimit = (v5 * (unsigned __int64)v4) >> 6;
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
