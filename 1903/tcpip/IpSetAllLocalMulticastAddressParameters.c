/*
 * XREFs of IpSetAllLocalMulticastAddressParameters @ 0x1C0186570
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C007CC3C (IppDereferenceLocalMulticastAddress.c)
 *     IppFindInterfaceForThread @ 0x1C0098134 (IppFindInterfaceForThread.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C009AADC (IppFindOrCreateLocalMulticastAddress.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C0186E8C (IppFindMulticastAddressOnInterface.c)
 */

__int64 __fastcall IpSetAllLocalMulticastAddressParameters(__int64 a1)
{
  unsigned int LocalMulticastAddress; // edi
  _QWORD *v3; // rbx
  volatile signed __int32 *InterfaceForThread; // rsi
  _QWORD *PoolWithTagPriority; // rax
  __int64 v7; // r8
  int v8; // ecx
  __int64 MulticastAddressOnInterface; // rbx
  _BYTE Event[32]; // [rsp+30h] [rbp-28h] BYREF

  LocalMulticastAddress = 0;
  memset(Event, 0, sizeof(Event));
  v3 = *(_QWORD **)(a1 + 16);
  InterfaceForThread = IppFindInterfaceForThread(*(_QWORD *)(*(_QWORD *)a1 + 32LL), 0LL, 1, v3);
  if ( !InterfaceForThread )
    return 3221226021LL;
  KeInitializeEvent((PRKEVENT)Event, SynchronizationEvent, 0);
  *(_DWORD *)&Event[24] = 0;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
  if ( PoolWithTagPriority )
  {
    *PoolWithTagPriority = 0LL;
    PoolWithTagPriority[1] = Event;
    PoolWithTagPriority[2] = IpSetAllLocalMulticastAddressParametersComplete;
    v8 = *(_DWORD *)(a1 + 48);
    if ( v8 == 1 )
    {
      LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress((int)v3 + 8, (__int64)InterfaceForThread);
      if ( LocalMulticastAddress == 259 )
      {
        KeWaitForSingleObject(Event, Executive, 0, 0, 0LL);
        LocalMulticastAddress = *(_DWORD *)&Event[24];
      }
    }
    else if ( v8 == 3 )
    {
      MulticastAddressOnInterface = IppFindMulticastAddressOnInterface(InterfaceForThread, v3 + 1);
      IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
      IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
    }
    IppDereferenceInterface((PVOID)InterfaceForThread);
    return LocalMulticastAddress;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"set session info context (IPNG)");
    return 3221225626LL;
  }
}
