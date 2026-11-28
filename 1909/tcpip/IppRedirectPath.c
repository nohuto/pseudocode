/*
 * XREFs of IppRedirectPath @ 0x1C018B530
 * Callers:
 *     Ipv4pHandleRedirect @ 0x1C01A40E0 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01A727C (Ipv6pHandleRedirect.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00164C8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0063480 (IppSetNextHopInPathUnderLock.c)
 *     IppGetNextHopFromPath @ 0x1C0063F34 (IppGetNextHopFromPath.c)
 *     IppGetScopeId @ 0x1C0065494 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C007BC84 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0081F48 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceRoute @ 0x1C0093100 (IppDereferenceRoute.c)
 *     IppFindPath @ 0x1C0094B04 (IppFindPath.c)
 *     IppFindAddressOnInterface @ 0x1C00BDB48 (IppFindAddressOnInterface.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     IppCleanupPathForReuse @ 0x1C017B118 (IppCleanupPathForReuse.c)
 *     IppGetNeighborFromPath @ 0x1C017C8FC (IppGetNeighborFromPath.c)
 *     IppGetRouteFromPath @ 0x1C017CBA0 (IppGetRouteFromPath.c)
 *     IppSetAllRouteState @ 0x1C017E0F8 (IppSetAllRouteState.c)
 *     IppFindOrCreateNeighbor @ 0x1C01849CC (IppFindOrCreateNeighbor.c)
 *     IppRouteToDestinationInternal @ 0x1C018B9B0 (IppRouteToDestinationInternal.c)
 *     McTemplateK0qqqqbr3br3 @ 0x1C018BE8C (McTemplateK0qqqqbr3br3.c)
 */

__int64 __fastcall IppRedirectPath(_LIST_ENTRY *a1, __int64 a2, _DWORD *a3, _DWORD *a4, IN6_ADDR *a)
{
  _LIST_ENTRY *Blink; // r14
  _QWORD *v6; // r12
  __int64 v7; // r15
  __int64 NextHopFromPath; // rsi
  __int64 v10; // r13
  BOOLEAN v11; // al
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  _QWORD *Path; // rdi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 NeighborFromPath; // rax
  int v19; // edx
  int v20; // r8d
  int v21; // eax
  __int64 RouteFromPath; // rax
  int v23; // ebx
  volatile signed __int32 *v24; // rdx
  bool v25; // zf
  unsigned __int16 v26; // [rsp+58h] [rbp-41h]
  _QWORD *v27; // [rsp+60h] [rbp-39h] BYREF
  __int64 Flink; // [rsp+68h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v30; // [rsp+88h] [rbp-11h] BYREF

  Blink = a1->Blink;
  v6 = 0LL;
  v7 = 0LL;
  NextHopFromPath = 0LL;
  v27 = 0LL;
  Flink = (__int64)Blink->Flink;
  v10 = *(_QWORD *)(Flink + 40);
  v26 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  v11 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( *(_WORD *)(v10 + 28) == 23 )
  {
    v11 = IN6_IS_ADDR_LOOPBACK(a);
  }
  else if ( a->u.Byte[0] == 127 )
  {
    return 0LL;
  }
  if ( v11 )
    return 0LL;
  AddressOnInterface = IppFindAddressOnInterface((__int64)Blink, (char *)a);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId(Blink, (__int64)a3);
  Path = (_QWORD *)IppFindPath((__int64)Blink->Flink, 0LL, (__int64)a3, ScopeId, (__int64)Blink, a2);
  if ( !Path )
    return 0LL;
  RtlAcquireScalableWriteLock(Flink + 768, &LockHandle);
  v17 = Path[20];
  if ( v17 )
    IppSetAllRouteState(v17, v16, a, 5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath((__int64)Path);
  Flink = NeighborFromPath;
  if ( NeighborFromPath )
  {
    if ( !memcmp((const void *)(NeighborFromPath + 136), a4, v26) )
    {
      v21 = IppRouteToDestinationInternal(Blink->Flink, (_DWORD)a, (_DWORD)Blink, a2, (__int64)&v27);
      v6 = v27;
      if ( v21 >= 0 )
      {
        NextHopFromPath = IppGetNextHopFromPath(v27);
        if ( NextHopFromPath )
        {
          RouteFromPath = IppGetRouteFromPath(v6);
          v7 = RouteFromPath;
          if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 144) )
          {
            IppDereferenceNeighbor(NextHopFromPath);
            NextHopFromPath = 0LL;
          }
          if ( NextHopFromPath )
            goto LABEL_23;
        }
      }
      if ( (char *)Blink->Flink[2].Blink == Ipv6Global && !memcmp(a3, a, v26) )
        NextHopFromPath = (__int64)IppFindOrCreateNeighbor((__int64)Blink, a1, a, 1u);
      if ( NextHopFromPath )
      {
LABEL_23:
        v23 = *(_DWORD *)(**(_QWORD **)(NextHopFromPath + 8) + 20LL);
        _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
        memset(&v30, 0, sizeof(v30));
        RtlAcquireScalableWriteLock(**(_QWORD **)(*Path + 8LL) + 768LL, &v30);
        IppSetNextHopInPathUnderLock(Path, NextHopFromPath, 0LL, v23);
        KeReleaseInStackQueuedSpinLock(&v30);
        v6 = v27;
      }
    }
    else if ( (char *)v10 == Ipv4Global )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBD & 4) != 0 )
        McTemplateK0qqqqbr3br3(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          v19,
          v20,
          Blink->Blink,
          *a3,
          *a4,
          0,
          0LL,
          0LL);
    }
    else if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (byte_1C020ACBD & 4) != 0 )
    {
      McTemplateK0qqqqbr3br3(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        v19,
        v20,
        Blink->Blink,
        0,
        0,
        16,
        (__int64)a3,
        (__int64)a4);
    }
    IppDereferenceNeighbor(Flink);
    if ( v7 )
      IppDereferenceRoute(v7);
    if ( v6 )
    {
      v24 = (volatile signed __int32 *)v27;
      v25 = *((_DWORD *)v27 + 20) == 0;
      *((_DWORD *)v27 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v25 )
        goto LABEL_38;
      if ( _InterlockedExchangeAdd(v24 + 20, 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse((__int64)v27);
        FsbFree(v27);
      }
    }
  }
  v25 = *((_DWORD *)Path + 20) == 0;
  *((_DWORD *)Path + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v25 )
LABEL_38:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Path + 20, 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathForReuse((__int64)Path);
    FsbFree(Path);
  }
  return NextHopFromPath;
}
