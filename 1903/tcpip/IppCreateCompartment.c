/*
 * XREFs of IppCreateCompartment @ 0x1C00AA3BC
 * Callers:
 *     IppFindOrCreateCompartmentById @ 0x1C00AD458 (IppFindOrCreateCompartmentById.c)
 * Callees:
 *     IppInitializeIpnLockedSet @ 0x1C00A9C9C (IppInitializeIpnLockedSet.c)
 *     IppInitializeSpinLockedSet @ 0x1C00A9D34 (IppInitializeSpinLockedSet.c)
 *     IppInitializeEphemeralLoopbackAddressSet @ 0x1C00A9D68 (IppInitializeEphemeralLoopbackAddressSet.c)
 *     IppInitializeMfeSet @ 0x1C00A9DF8 (IppInitializeMfeSet.c)
 *     IppInitializeIprLockedSet @ 0x1C00A9FD8 (IppInitializeIprLockedSet.c)
 *     IppInitializePathSet @ 0x1C00AA5E8 (IppInitializePathSet.c)
 *     IppInitializeLockedList @ 0x1C00CE7C8 (IppInitializeLockedList.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppUninitializePathSet @ 0x1C017E7E4 (IppUninitializePathSet.c)
 *     IppUninitializeIprLockedSet @ 0x1C0189470 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C0193C84 (IppUninitializeMfeSet.c)
 */

char *__fastcall IppCreateCompartment(__int64 a1, int a2)
{
  char *PoolWithTag; // rax
  char *v5; // rdi
  PIO_WORKITEM WorkItem; // rax
  char v7; // cl
  char *result; // rax

  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x6C0uLL, 0x70634C4Eu);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x6C0uLL);
    *((_DWORD *)v5 + 6) = 1835233353;
    IppInitializeLockedList(v5 + 144);
    *((_DWORD *)v5 + 46) = 0;
    if ( (int)IppInitializeIprLockedSet((__int64)(v5 + 192), *(unsigned __int16 *)(a1 + 46)) < 0 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
    }
    else
    {
      if ( (int)IppInitializeIpnLockedSet((KSPIN_LOCK *)v5 + 72, *(_DWORD *)(a1 + 17572)) >= 0 )
      {
        *((_DWORD *)v5 + 168) = 0;
        if ( (int)IppInitializeSpinLockedSet((__int64)(v5 + 640)) >= 0 )
        {
          if ( (int)IppInitializePathSet(v5 + 768, *(unsigned int *)(a1 + 17576)) >= 0 )
          {
            if ( (int)IppInitializePathSet(v5 + 1216, *(unsigned int *)(a1 + 17576)) >= 0 )
            {
              if ( (int)IppInitializeSpinLockedSet((__int64)(v5 + 680)) >= 0
                && (int)IppInitializeMfeSet((_QWORD *)v5 + 89) >= 0 )
              {
                if ( (int)IppInitializeEphemeralLoopbackAddressSet((__int64)(v5 + 1664)) >= 0 )
                {
                  if ( (int)NetioInitializeWorkQueue(v5 + 80, IppInterfaceDelayedWorker, 0LL, IppDeviceObject) < 0 )
                  {
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
                      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                  }
                  else
                  {
                    WorkItem = IoAllocateWorkItem(IppDeviceObject);
                    *((_QWORD *)v5 + 16) = WorkItem;
                    if ( WorkItem )
                    {
                      *(_DWORD *)v5 = a2;
                      *((_DWORD *)v5 + 17) = *(_DWORD *)(a1 + 17604);
                      v5[64] = 64;
                      *((_DWORD *)v5 + 18) = 0;
                      v7 = 8 * (*(_BYTE *)(a1 + 17614) & 1 | 8);
                      v5[64] = v7;
                      v5[64] = v7 | (16 * (*(_BYTE *)(a1 + 17615) & 1));
                      v5[65] = *(_BYTE *)(a1 + 17568);
                      result = v5;
                      *((_DWORD *)v5 + 7) = 0;
                      *((_QWORD *)v5 + 5) = a1;
                      *((_QWORD *)v5 + 17) = 0LL;
                      *((_DWORD *)v5 + 8) = 1;
                      return result;
                    }
                    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
                      McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
                    NetioShutdownWorkQueue(v5 + 80);
                  }
                  if ( !*((_QWORD *)v5 + 211) )
                    ExFreePoolWithTag(*((PVOID *)v5 + 210), 0);
                }
                IppUninitializeMfeSet(*((PVOID *)v5 + 89));
              }
              IppUninitializePathSet(v5 + 1216);
            }
            IppUninitializePathSet(v5 + 768);
          }
          *((_DWORD *)v5 + 168) = 0;
        }
        RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 592));
      }
      IppUninitializeIprLockedSet(v5 + 192);
    }
    ExFreePoolWithTag(v5, 0);
  }
  else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
  {
    McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
  }
  return 0LL;
}
