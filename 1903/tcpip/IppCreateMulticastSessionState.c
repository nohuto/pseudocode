/*
 * XREFs of IppCreateMulticastSessionState @ 0x1C009A954
 * Callers:
 *     IppProcessJoinRequest @ 0x1C009A734 (IppProcessJoinRequest.c)
 *     IppProcessAddSource @ 0x1C0183E64 (IppProcessAddSource.c)
 *     IppProcessSetMulticastFilter @ 0x1C0184240 (IppProcessSetMulticastFilter.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0069ED0 (IppDereferenceInterface.c)
 *     IppFindInterfaceByIndex @ 0x1C006AF14 (IppFindInterfaceByIndex.c)
 *     IppJoinPath @ 0x1C0070070 (IppJoinPath.c)
 *     IppMulticastTraceError @ 0x1C0084B4C (IppMulticastTraceError.c)
 *     IppDestroyMulticastSessionState @ 0x1C00996BC (IppDestroyMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0099704 (IppCreateMulticastSessionStateComplete.c)
 *     IppFindOrCreateLocalMulticastAddress @ 0x1C009AADC (IppFindOrCreateLocalMulticastAddress.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C009ADB0 (IppAddSourcesToMulticastSessionState.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     McTemplateK0z @ 0x1C0137210 (McTemplateK0z.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     McTemplateK0qqqqbr3qq @ 0x1C0187FF8 (McTemplateK0qqqqbr3qq.c)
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
  __int64 v17; // rdx
  _QWORD *PoolWithTagPriority; // rdi
  void *v19; // rax
  __int64 v20; // rbx
  int v21; // eax
  int LocalMulticastAddress; // esi
  __int64 result; // rax
  __int64 v24; // rdx
  bool v25; // zf
  size_t Size; // [rsp+20h] [rbp-F8h]
  _QWORD v27[20]; // [rsp+50h] [rbp-C8h] BYREF

  v10 = *(_QWORD *)(a3 + 40);
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( a5 )
  {
    InterfaceByIndex = IppFindInterfaceByIndex(a3, a5);
    if ( InterfaceByIndex )
      goto LABEL_3;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC9C & 8) != 0 )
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
    memset(v27, 0, 0x98uLL);
    v27[0] = a3;
    v27[8] = a4;
    result = IppJoinPath(v10, (__int64)v27);
    if ( (int)result >= 0 )
    {
      InterfaceByIndex = *(volatile signed __int32 **)(*(_QWORD *)v27[15] + 8LL);
      _InterlockedIncrement(InterfaceByIndex + 36);
      v24 = v27[15];
      v25 = *(_DWORD *)(v27[15] + 80LL) == 0;
      *(_DWORD *)(v27[15] + 84LL) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v25 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v24 + 80), 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse(v27[15]);
        FsbFree(v27[15]);
      }
LABEL_3:
      PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x18uLL, 0x676E7049u, LowPoolPriority);
      if ( PoolWithTagPriority )
      {
        v19 = (void *)FsbAllocate(MulticastSessionStatePool, v17);
        v20 = (__int64)v19;
        if ( v19 )
        {
          memset(v19, 0, 0x40uLL);
          *(_DWORD *)(v20 + 24) = a6;
          *(_QWORD *)(v20 + 16) = a2;
          *(_QWORD *)(v20 + 40) = v20 + 32;
          *(_QWORD *)(v20 + 32) = v20 + 32;
          LODWORD(Size) = v14;
          v21 = IppAddSourcesToMulticastSessionState(v10, v20, a7, a8, Size);
          LocalMulticastAddress = v21;
          if ( v21 >= 0 )
          {
            PoolWithTagPriority[1] = a9;
            PoolWithTagPriority[2] = a10;
            *PoolWithTagPriority = v20;
            LocalMulticastAddress = IppFindOrCreateLocalMulticastAddress((_DWORD)a4);
            IppDereferenceInterface((PVOID)InterfaceByIndex);
            if ( LocalMulticastAddress != 259 )
            {
              if ( LocalMulticastAddress < 0 )
              {
                IppMulticastTraceError(6, InterfaceByIndex, a4, 0, LocalMulticastAddress);
                IppDestroyMulticastSessionState(v20);
              }
              else
              {
                LocalMulticastAddress = IppCreateMulticastSessionStateComplete(a1, v20, LocalMulticastAddress);
              }
              ExFreePoolWithTag(PoolWithTagPriority, 0);
            }
            return (unsigned int)LocalMulticastAddress;
          }
          IppMulticastTraceError(5, InterfaceByIndex, a4, a7, v21);
          ExFreePoolWithTag(PoolWithTagPriority, 0);
          IppDestroyMulticastSessionState(v20);
LABEL_26:
          IppDereferenceInterface((PVOID)InterfaceByIndex);
          return (unsigned int)LocalMulticastAddress;
        }
        ExFreePoolWithTag(PoolWithTagPriority, 0);
      }
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020AC93 & 8) != 0 )
        McTemplateK0z((PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context);
      LocalMulticastAddress = -1073741670;
      goto LABEL_26;
    }
  }
  return result;
}
