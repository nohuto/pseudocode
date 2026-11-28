/*
 * XREFs of IpSetAllLocalMulticastAddressParameters @ 0x1C0184710
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppFindInterfaceForThread @ 0x1C00A4C04 (IppFindInterfaceForThread.c)
 *     McTemplateK0z @ 0x1C0134864 (McTemplateK0z.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C018509C (IppFindMulticastAddressOnInterface.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C01853A8 (IppFindOrCreateLocalMulticastAddress.c)
 */

__int64 __fastcall IpSetAllLocalMulticastAddressParameters(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned int LocalMulticastAddress; // edi
  volatile signed __int32 *InterfaceForThread; // rsi
  _QWORD *PoolWithTagPriority; // rax
  __int64 v7; // r8
  int v8; // ecx
  __int64 MulticastAddressOnInterface; // rbx
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v11; // [rsp+48h] [rbp-10h]

  v1 = *(_QWORD **)(a1 + 16);
  LocalMulticastAddress = 0;
  InterfaceForThread = IppFindInterfaceForThread(*(_QWORD *)(*(_QWORD *)a1 + 32LL), 0LL, 1, v1);
  if ( !InterfaceForThread )
    return 3221226021LL;
  KeInitializeEvent(&Event, SynchronizationEvent, 0);
  v11 = 0;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
  if ( PoolWithTagPriority )
  {
    *PoolWithTagPriority = 0LL;
    PoolWithTagPriority[1] = &Event;
    PoolWithTagPriority[2] = IpSetAllLocalMulticastAddressParametersComplete;
    v8 = *(_DWORD *)(a1 + 48);
    if ( v8 == 1 )
    {
      LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress(v1 + 1);
      if ( LocalMulticastAddress == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        LocalMulticastAddress = v11;
      }
    }
    else if ( v8 == 3 )
    {
      MulticastAddressOnInterface = IppFindMulticastAddressOnInterface(InterfaceForThread, v1 + 1);
      IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
      IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
    }
    IppDereferenceInterface((PVOID)InterfaceForThread);
    return LocalMulticastAddress;
  }
  else
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C0206F33 & 8) != 0 )
      McTemplateK0z(
        (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"set session info context (IPNG)");
    return 3221225626LL;
  }
}
