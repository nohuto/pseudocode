/*
 * XREFs of IppCreateMulticastSessionState @ 0x1C009C024
 * Callers:
 *     IppProcessJoinRequest @ 0x1C009BE04 (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C0183854 (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x1C0183C30 (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C006AD60 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006BDA4 (IppFindInterfaceByIndex.c)
 *     IppJoinPath @ 0x1C0070F00 (IppJoinPath.c)
 *     IppMulticastTraceError @ 0x1C0085B3C (IppMulticastTraceError.c)
 *     IppDestroyMulticastSessionState @ 0x1C009AD8C (IppDestroyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C009ADD4 (IppCreateMulticastSessionStateComplete.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C009C1AC (IppFindOrCreateLocalMulticastAddress.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C009C480 (IppAddSourcesToMulticastSessionState.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     McTemplateK0z @ 0x1C0136B80 (McTemplateK0z.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     McTemplateK0qqqqbr3qq @ 0x1C01879E8 (McTemplateK0qqqqbr3qq.c)
 */

__int64 __fastcall IppCreateMulticastSessionState(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int *a4,
        int a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v10; // rsi
  int v14; // r12d
  volatile signed __int32 *InterfaceByIndex; // rbp
  int v16; // r8d
  _QWORD *PoolWithTagPriority; // rdi
  void *v18; // rax
  __int64 v19; // rbx
  int v20; // eax
  int LocalMulticastAddress; // esi
  __int64 result; // rax
  __int64 v23; // rdx
  bool v24; // zf
  size_t Size; // [rsp+20h] [rbp-F8h]
  _QWORD v26[20]; // [rsp+50h] [rbp-C8h] BYREF

  v10 = *(_QWORD *)(a3 + 40);
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( a5 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(a3, a5);
    if ( InterfaceByIndex )
      goto LABEL_3;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBC & 8) != 0 )
      McTemplateK0qqqqbr3qq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCPIP_IP_MULTICAST_ERROR,
        v16,
        3,
        0,
        0,
        a4 != 0LL ? 0x10 : 0,
        (__int64)a4,
        a5,
        65);
    return 3221225793LL;
  }
  else
  {
    memset(v26, 0, 0x98uLL);
    v26[0] = a3;
    v26[8] = a4;
    result = IppJoinPath(v10, (__int64)v26);
    if ( (int)result >= 0 )
    {
      InterfaceByIndex = *(volatile signed __int32 **)(*(_QWORD *)v26[15] + 8LL);
      _InterlockedIncrement(InterfaceByIndex + 36);
      v23 = v26[15];
      v24 = *(_DWORD *)(v26[15] + 80LL) == 0;
      *(_DWORD *)(v26[15] + 84LL) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v24 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 80), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse(v26[15]);
        FsbFree(v26[15]);
      }
LABEL_3:
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
      if ( PoolWithTagPriority )
      {
        v18 = (void *)FsbAllocate(MulticastSessionStatePool);
        v19 = (__int64)v18;
        if ( v18 )
        {
          memset(v18, 0, 0x40uLL);
          *(_DWORD *)(v19 + 24) = a6;
          *(_QWORD *)(v19 + 16) = a2;
          *(_QWORD *)(v19 + 40) = v19 + 32;
          *(_QWORD *)(v19 + 32) = v19 + 32;
          LODWORD(Size) = v14;
          v20 = IppAddSourcesToMulticastSessionState(v10, v19, a7, a8, Size);
          LocalMulticastAddress = v20;
          if ( v20 >= 0 )
          {
            PoolWithTagPriority[1] = a9;
            PoolWithTagPriority[2] = a10;
            *PoolWithTagPriority = v19;
            LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress((_DWORD)a4);
            IppDereferenceInterface((PVOID)InterfaceByIndex);
            if ( LocalMulticastAddress != 259 )
            {
              if ( LocalMulticastAddress < 0 )
              {
                IppMulticastTraceError(6, InterfaceByIndex, a4, 0, LocalMulticastAddress);
                IppDestroyMulticastSessionState(v19);
              }
              else
              {
                LocalMulticastAddress = IppCreateMulticastSessionStateComplete(a1, v19, LocalMulticastAddress);
              }
              ExFreePoolWithTag(PoolWithTagPriority, 0);
            }
            return (unsigned int)LocalMulticastAddress;
          }
          IppMulticastTraceError(5, InterfaceByIndex, a4, a7, v20);
          ExFreePoolWithTag(PoolWithTagPriority, 0);
          IppDestroyMulticastSessionState(v19);
LABEL_26:
          IppDereferenceInterface((PVOID)InterfaceByIndex);
          return (unsigned int)LocalMulticastAddress;
        }
        ExFreePoolWithTag(PoolWithTagPriority, 0);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACB3 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      LocalMulticastAddress = -1073741670;
      goto LABEL_26;
    }
  }
  return result;
}
