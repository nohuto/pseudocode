/*
 * XREFs of TcpStartInetModule @ 0x1C00A8570
 * Callers:
 *     <none>
 * Callees:
 *     InetDereferenceTransport @ 0x1C0001938 (InetDereferenceTransport.c)
 *     TcpInitializeHashFunctionState @ 0x1C00A8490 (TcpInitializeHashFunctionState.c)
 *     TcpComputeSynRcvdLimit @ 0x1C00A878C (TcpComputeSynRcvdLimit.c)
 *     InetInitializeTransport @ 0x1C00A8E18 (InetInitializeTransport.c)
 *     InetWakeCreatePortPool @ 0x1C00A8F00 (InetWakeCreatePortPool.c)
 *     InetCreateCompartmentSet @ 0x1C00AA08C (InetCreateCompartmentSet.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     WPP_SF_d @ 0x1C0132AA4 (WPP_SF_d.c)
 */

__int64 TcpStartInetModule()
{
  int CompartmentSet; // ebx
  int v1; // eax
  _DWORD *PoolWithTag; // rax
  _DWORD SystemInformation[16]; // [rsp+40h] [rbp-178h] BYREF
  _BYTE VersionInformation[284]; // [rsp+80h] [rbp-138h] BYREF

  memset(SystemInformation, 0, sizeof(SystemInformation));
  memset(VersionInformation, 0, sizeof(VersionInformation));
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
        12LL,
        &WPP_bdb3c82b43a33813f39f8b0c95315347_Traceguids,
        (unsigned int)CompartmentSet);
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
        13LL,
        &WPP_bdb3c82b43a33813f39f8b0c95315347_Traceguids,
        (unsigned int)CompartmentSet);
    }
    RtlCleanupToeplitzHash(&TcpToeplitzHashContext);
    InetDereferenceTransport(&TcpInetTransport);
    return (unsigned int)CompartmentSet;
  }
  TcpWakePortPool = (PVOID)InetWakeCreatePortPool(6LL);
  if ( TcpWakePortPool )
  {
    CompartmentSet = InetCreateCompartmentSet(&TcpCompartmentSet, TcpCreateCompartment, TcpDeleteCompartment);
    if ( CompartmentSet >= 0 )
    {
      if ( ZwQuerySystemInformation(SystemBasicInformation, SystemInformation, 0x40u, 0LL) < 0 )
      {
        ReassemblyLimit = 0x40000LL;
        v1 = 256;
      }
      else
      {
        ReassemblyLimit = (SystemInformation[3] * (unsigned __int64)SystemInformation[2]) >> 6;
        v1 = TcpComputeSynRcvdLimit(SystemInformation);
      }
      SynRcvdLimit = v1;
      memset(&VersionInformation[4], 0, 0x118uLL);
      *(_DWORD *)VersionInformation = 284;
      if ( RtlGetVersion((PRTL_OSVERSIONINFOW)VersionInformation) >= 0 && VersionInformation[282] != 1 )
        TcpIsServerSKU = 1;
      TcpFailureTraceRingBuffer = 0LL;
      qword_1C020AA78 = 0LL;
      KeInitializeSpinLock(&qword_1C020AA78);
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x618uLL, 0x46526354u);
      TcpFailureTraceRingBuffer = PoolWithTag;
      if ( PoolWithTag )
      {
        PoolWithTag[2] = 0;
        PoolWithTag[3] = 0;
        *((_QWORD *)PoolWithTag + 2) = PoolWithTag + 6;
        PoolWithTag[1] = 16;
        *PoolWithTag = 96;
        TcpStartedModules |= 1uLL;
        return 0LL;
      }
      goto LABEL_24;
    }
    InetDereferenceTransport(&TcpInetTransport);
    ExFreePoolWithTag(TcpWakePortPool, 0);
    return (unsigned int)CompartmentSet;
  }
LABEL_24:
  InetDereferenceTransport(&TcpInetTransport);
  return 3221225495LL;
}
