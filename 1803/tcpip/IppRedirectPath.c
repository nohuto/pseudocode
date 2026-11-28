/*
 * XREFs of IppRedirectPath @ 0x1C0162C5C
 * Callers:
 *     Ipv4pHandleRedirect @ 0x1C017CFAC (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C018382C (Ipv6pHandleRedirect.c)
 * Callees:
 *     IppDereferenceRoute @ 0x1C002F25C (IppDereferenceRoute.c)
 *     IppGetNextHopFromPath @ 0x1C0030CC4 (IppGetNextHopFromPath.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0032D0C (INET_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C00787B0 (IppSetNextHopInPathUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     IppGetScopeId @ 0x1C008CFC0 (IppGetScopeId.c)
 *     IppRouteToDestinationInternal @ 0x1C0090434 (IppRouteToDestinationInternal.c)
 *     memcmp @ 0x1C0094E90 (memcmp.c)
 *     IppFindAddressOnInterface @ 0x1C01492EC (IppFindAddressOnInterface.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppFindPath @ 0x1C014DDD0 (IppFindPath.c)
 *     IppGetNeighborFromPath @ 0x1C014E9E8 (IppGetNeighborFromPath.c)
 *     IppGetRouteFromPath @ 0x1C014EC64 (IppGetRouteFromPath.c)
 *     IppSetAllRouteState @ 0x1C01506CC (IppSetAllRouteState.c)
 *     IppFindOrCreateNeighbor @ 0x1C0157CE0 (IppFindOrCreateNeighbor.c)
 *     WPP_SF_D_IPV4__IPV4_ @ 0x1C01634C8 (WPP_SF_D_IPV4__IPV4__ea_1C01634C8.c)
 *     WPP_SF_D_IPV6__IPV6_ @ 0x1C016358C (WPP_SF_D_IPV6__IPV6_.c)
 */

__int64 __fastcall IppRedirectPath(_LIST_ENTRY *a1, __int64 a2, const void *a3, const void *a4, IN6_ADDR *a5)
{
  unsigned int *Blink; // rbx
  __int64 v7; // r14
  __int64 NextHopFromPath; // rsi
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  __int64 Path; // rdi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 NeighborFromPath; // rax
  int v18; // edx
  int v19; // r8d
  __int64 RouteFromPath; // rax
  int v21; // ebx
  bool v22; // zf
  unsigned __int16 v23; // [rsp+40h] [rbp-98h]
  __int64 v24; // [rsp+50h] [rbp-88h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+58h] [rbp-80h] BYREF
  struct _KLOCK_QUEUE_HANDLE v26; // [rsp+70h] [rbp-68h] BYREF

  Blink = (unsigned int *)a1->Blink;
  v7 = 0LL;
  NextHopFromPath = 0LL;
  v9 = *(_QWORD *)Blink;
  v10 = *(_QWORD *)(*(_QWORD *)Blink + 40LL);
  v23 = *(_WORD *)(*(_QWORD *)(v10 + 16) + 6LL);
  if ( INET_IS_ADDR_LOOPBACK(*(_WORD *)(v10 + 28), a5) )
    return 0LL;
  AddressOnInterface = IppFindAddressOnInterface((__int64)Blink, (char *)a5);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId(Blink, (__int64)a3);
  Path = IppFindPath(*(_QWORD *)Blink, 0LL, (__int64)a3, ScopeId, (__int64)Blink, a2);
  if ( !Path )
    return 0LL;
  RtlAcquireScalableWriteLock(v9 + 768, &LockHandle);
  v16 = *(_QWORD *)(Path + 216);
  if ( v16 )
    IppSetAllRouteState(v16, v15, a5, 5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath(Path);
  v24 = NeighborFromPath;
  if ( NeighborFromPath )
  {
    if ( !memcmp((const void *)(NeighborFromPath + 208), a4, v23) )
    {
      if ( (int)IppRouteToDestinationInternal(*(_QWORD *)Blink, (__int64)a5, Blink, a2) >= 0 )
      {
        NextHopFromPath = IppGetNextHopFromPath(0LL);
        if ( NextHopFromPath )
        {
          RouteFromPath = IppGetRouteFromPath(0LL);
          v7 = RouteFromPath;
          if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 144) )
          {
            IppDereferenceNeighbor(NextHopFromPath);
            NextHopFromPath = 0LL;
          }
          if ( NextHopFromPath )
            goto LABEL_20;
        }
      }
      if ( *(int **)(*(_QWORD *)Blink + 40LL) == &Ipv6Global && !memcmp(a3, a5, v23) )
        NextHopFromPath = (__int64)IppFindOrCreateNeighbor((__int64)Blink, a1, a5, 1u);
      if ( NextHopFromPath )
      {
LABEL_20:
        v21 = *(_DWORD *)(**(_QWORD **)(NextHopFromPath + 8) + 20LL);
        _InterlockedIncrement((volatile signed __int32 *)(NextHopFromPath + 4));
        RtlAcquireScalableWriteLock(**(_QWORD **)(*(_QWORD *)Path + 8LL) + 768LL, &v26);
        IppSetNextHopInPathUnderLock(Path, NextHopFromPath, 0LL, v21);
        KeReleaseInStackQueuedSpinLock(&v26);
      }
    }
    else if ( (int *)v10 == &Ipv4Global )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), v18, v19, Blink[2], (__int64)a3, (__int64)a4);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6__IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), v18, v19, Blink[2], (__int64)a3, (__int64)a4);
    }
    IppDereferenceNeighbor(v24);
    if ( v7 )
      IppDereferenceRoute(v7);
  }
  v22 = *(_DWORD *)(Path + 136) == 0;
  *(_DWORD *)(Path + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v22 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Path + 136), 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathForReuse(Path);
    FsbFree(Path);
  }
  return NextHopFromPath;
}
