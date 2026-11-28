/*
 * XREFs of IpSetAllLocalMulticastAddressParameters @ 0x1C0163E70
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceInterface @ 0x1C003454C (IppDereferenceInterface.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0074910 (IppDereferenceLocalMulticastAddress.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C0097AB4 (IppFindOrCreateLocalMulticastAddress.c)
 *     IppFindInterfaceForThread @ 0x1C00985A8 (IppFindInterfaceForThread.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFindMulticastAddressOnInterface @ 0x1C0165660 (IppFindMulticastAddressOnInterface.c)
 */

__int64 __fastcall IpSetAllLocalMulticastAddressParameters(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int LocalMulticastAddress; // edi
  __int64 *InterfaceForThread; // rsi
  _QWORD *PoolWithTagPriority; // rax
  __int64 v7; // r8
  int v8; // ecx
  __int64 MulticastAddressOnInterface; // rbx
  __int128 Event; // [rsp+30h] [rbp-28h] BYREF
  __int128 Event_16; // [rsp+40h] [rbp-18h]
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  Event = 0LL;
  LocalMulticastAddress = 0;
  v12 = 0LL;
  Event_16 = 0LL;
  InterfaceForThread = IppFindInterfaceForThread(*(_QWORD *)(*(_QWORD *)a1 + 32LL), 0LL, 1, v1);
  if ( !InterfaceForThread )
    return 3221226021LL;
  KeInitializeEvent((PRKEVENT)&Event, SynchronizationEvent, 0);
  DWORD2(Event_16) = 0;
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
  if ( PoolWithTagPriority )
  {
    *PoolWithTagPriority = 0LL;
    PoolWithTagPriority[1] = &Event;
    PoolWithTagPriority[2] = IpSetAllLocalMulticastAddressParametersComplete;
    v8 = *(_DWORD *)(a1 + 48);
    if ( v8 == 1 )
    {
      LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress(
                                v1 + 8,
                                (__int64)InterfaceForThread,
                                (__int64)PoolWithTagPriority,
                                (__int64)&v12);
      if ( LocalMulticastAddress == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        LocalMulticastAddress = DWORD2(Event_16);
      }
    }
    else if ( v8 == 3 )
    {
      MulticastAddressOnInterface = IppFindMulticastAddressOnInterface(InterfaceForThread, v1 + 8);
      IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
      IppDereferenceLocalMulticastAddress(MulticastAddressOnInterface);
    }
    IppDereferenceInterface(InterfaceForThread);
    return LocalMulticastAddress;
  }
  else
  {
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v7,
        L"set session info context (IPNG)");
    return 3221225626LL;
  }
}
