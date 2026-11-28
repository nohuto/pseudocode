/*
 * XREFs of IppCreateCompartment @ 0x1C01601E0
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C0160498 (IppFindOrCreateCompartmentById.c)
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     McTemplateK0z @ 0x1C00EF19C (McTemplateK0z.c)
 *     IppInitializeLockedList @ 0x1C0144A30 (IppInitializeLockedList.c)
 *     IppInitializePathSet @ 0x1C014ECCC (IppInitializePathSet.c)
 *     IppUninitializePathSet @ 0x1C01508F8 (IppUninitializePathSet.c)
 *     IppInitializeIpnLockedSet @ 0x1C01580D0 (IppInitializeIpnLockedSet.c)
 *     IppInitializeEphemeralLoopbackAddressSet @ 0x1C015B800 (IppInitializeEphemeralLoopbackAddressSet.c)
 *     IppInitializeIprLockedSet @ 0x1C0160740 (IppInitializeIprLockedSet.c)
 *     IppInitializeSpinLockedSet @ 0x1C01607F8 (IppInitializeSpinLockedSet.c)
 *     IppUninitializeIprLockedSet @ 0x1C0160A88 (IppUninitializeIprLockedSet.c)
 *     IppInitializeMfeSet @ 0x1C0168A28 (IppInitializeMfeSet.c)
 *     IppUninitializeMfeSet @ 0x1C01692B4 (IppUninitializeMfeSet.c)
 */

_DWORD *__fastcall IppCreateCompartment(__int64 a1, int a2)
{
  _DWORD *PoolWithTag; // rax
  __int64 v5; // r8
  _DWORD *v6; // rdi
  PIO_WORKITEM WorkItem; // rax
  __int64 v8; // r8
  _DWORD *result; // rax
  char v10; // cl

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x6C0uLL, 0x70634C4Eu);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v5, L"compartment (IPNG)");
    return 0LL;
  }
  memset(PoolWithTag, 0, 0x6C0uLL);
  v6[6] = 1835233353;
  IppInitializeLockedList((__int64)(v6 + 36));
  v6[46] = 0;
  if ( (int)IppInitializeIprLockedSet(v6 + 48, *(unsigned __int16 *)(a1 + 46)) < 0 )
  {
LABEL_27:
    ExFreePoolWithTag(v6, 0);
    return 0LL;
  }
  if ( (int)IppInitializeIpnLockedSet((KSPIN_LOCK *)v6 + 72, *(_DWORD *)(a1 + 17580)) < 0 )
  {
LABEL_26:
    IppUninitializeIprLockedSet(v6 + 48);
    goto LABEL_27;
  }
  v6[168] = 0;
  if ( (int)((__int64 (*)(void))IppInitializeSpinLockedSet)() < 0 )
  {
LABEL_25:
    RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 148));
    goto LABEL_26;
  }
  if ( (int)IppInitializePathSet(v6 + 192, *(_DWORD *)(a1 + 17584)) < 0 )
  {
LABEL_24:
    v6[168] = 0;
    goto LABEL_25;
  }
  if ( (int)IppInitializePathSet(v6 + 304, *(_DWORD *)(a1 + 17584)) < 0 )
  {
LABEL_23:
    IppUninitializePathSet((__int64)(v6 + 192));
    goto LABEL_24;
  }
  if ( (int)IppInitializeSpinLockedSet(v6 + 170) < 0 || (int)IppInitializeMfeSet(v6 + 178) < 0 )
  {
LABEL_22:
    IppUninitializePathSet((__int64)(v6 + 304));
    goto LABEL_23;
  }
  if ( (int)IppInitializeEphemeralLoopbackAddressSet((__int64)(v6 + 416)) < 0 )
  {
LABEL_21:
    IppUninitializeMfeSet(*((PVOID *)v6 + 89));
    goto LABEL_22;
  }
  if ( (int)NetioInitializeWorkQueue(v6 + 20, IppInterfaceDelayedWorker, 0LL, IppDeviceObject) < 0 )
  {
LABEL_19:
    if ( !*((_QWORD *)v6 + 211) )
      ExFreePoolWithTag(*((PVOID *)v6 + 210), 0);
    goto LABEL_21;
  }
  WorkItem = IoAllocateWorkItem(IppDeviceObject);
  *((_QWORD *)v6 + 16) = WorkItem;
  if ( !WorkItem )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 0x8000000) != 0 )
      McTemplateK0z(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"compartment cleanup work item (IPNG)");
    NetioShutdownWorkQueue(v6 + 20);
    goto LABEL_19;
  }
  *v6 = a2;
  v6[17] = *(_DWORD *)(a1 + 17612);
  *((_BYTE *)v6 + 64) = 64;
  v6[18] = 0;
  v10 = 8 * (*(_BYTE *)(a1 + 17622) & 1 | 8);
  *((_BYTE *)v6 + 64) = v10;
  *((_BYTE *)v6 + 64) = v10 | (16 * (*(_BYTE *)(a1 + 17623) & 1));
  *((_BYTE *)v6 + 65) = *(_BYTE *)(a1 + 17576);
  result = v6;
  v6[7] = 0;
  *((_QWORD *)v6 + 5) = a1;
  *((_QWORD *)v6 + 17) = 0LL;
  v6[8] = 1;
  return result;
}
