/*
 * XREFs of IppRedirectPath @ 0x1C018A2B0
 * Callers:
 *     Ipv4pHandleRedirect @ 0x1C01A2BC8 (Ipv4pHandleRedirect.c)
 *     Ipv6pHandleRedirect @ 0x1C01A5BA0 (Ipv6pHandleRedirect.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     IppGetScopeId @ 0x1C0042048 (IppGetScopeId.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppSetNextHopInPathUnderLock @ 0x1C0066A24 (IppSetNextHopInPathUnderLock.c)
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C0068CC8 (IN6_IS_ADDR_LOOPBACK.c)
 *     IppFindPath @ 0x1C0070AC8 (IppFindPath.c)
 *     IppGetNextHopFromPath @ 0x1C0070CB0 (IppGetNextHopFromPath.c)
 *     IppIsNextHopNeighbor @ 0x1C007431C (IppIsNextHopNeighbor.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     IppRouteToDestinationInternal @ 0x1C00C9CBC (IppRouteToDestinationInternal.c)
 *     IppFindAddressOnInterface @ 0x1C00CAFC8 (IppFindAddressOnInterface.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppGetNeighborFromPath @ 0x1C017B130 (IppGetNeighborFromPath.c)
 *     IppGetRouteFromPath @ 0x1C017B3C4 (IppGetRouteFromPath.c)
 *     IppSetAllRouteState @ 0x1C017C6B4 (IppSetAllRouteState.c)
 *     IppFindOrCreateNeighbor @ 0x1C01832FC (IppFindOrCreateNeighbor.c)
 *     WPP_SF_D_IPV4__IPV4_ @ 0x1C018ABF4 (WPP_SF_D_IPV4__IPV4__ea_1C018ABF4.c)
 *     WPP_SF_D_IPV6__IPV6_ @ 0x1C018ACB8 (WPP_SF_D_IPV6__IPV6_.c)
 */

_LIST_ENTRY **__fastcall IppRedirectPath(_LIST_ENTRY *a1, _LIST_ENTRY *a2, const void *a3, const void *a4, IN6_ADDR *a)
{
  _LIST_ENTRY *Blink; // r14
  __int64 v6; // r12
  _LIST_ENTRY **Neighbor; // rdi
  _LIST_ENTRY *Flink; // r15
  _LIST_ENTRY *v11; // rbp
  BOOLEAN v12; // al
  __int64 AddressOnInterface; // rax
  unsigned int ScopeId; // eax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY Path; // rsi
  __int64 v17; // rdx
  __int64 Signature; // rcx
  __int64 NeighborFromPath; // rax
  int v20; // edx
  int v21; // r8d
  int v22; // eax
  _QWORD *v23; // rbp
  _LIST_ENTRY **NextHopFromPath; // rax
  _DWORD *v25; // rcx
  __int64 RouteFromPath; // rax
  int v27; // ebx
  volatile signed __int32 *v28; // rdx
  bool v29; // zf
  unsigned __int16 Flink_high; // [rsp+30h] [rbp-88h]
  _QWORD *v31; // [rsp+38h] [rbp-80h] BYREF
  __int64 v32; // [rsp+40h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE v34; // [rsp+60h] [rbp-58h] BYREF

  Blink = a1->Blink;
  v6 = 0LL;
  v31 = 0LL;
  Neighbor = 0LL;
  Flink = Blink->Flink;
  v11 = Blink->Flink[2].Blink;
  Flink_high = HIWORD(v11[1].Flink->Flink);
  if ( WORD2(v11[1].Blink) == 23 )
  {
    v12 = IN6_IS_ADDR_LOOPBACK(a);
  }
  else
  {
    if ( a->u.Byte[0] == 127 )
      return 0LL;
    v12 = 0;
  }
  if ( v12 )
    return 0LL;
  AddressOnInterface = IppFindAddressOnInterface((__int64)Blink, (char *)a);
  if ( AddressOnInterface )
  {
    IppDereferenceLocalAddress(AddressOnInterface);
    return 0LL;
  }
  ScopeId = IppGetScopeId(Blink, (__int64)a3);
  Path = IppFindPath((__int64)Blink->Flink, 0LL, a3, ScopeId, Blink, a2);
  if ( !Path )
    return 0LL;
  RtlAcquireScalableWriteLock((__int64)&Flink[48], &LockHandle);
  Signature = Path[6].Signature;
  if ( Signature )
    IppSetAllRouteState(Signature, v17, a, 5);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  NeighborFromPath = IppGetNeighborFromPath((__int64)Path);
  v32 = NeighborFromPath;
  if ( !NeighborFromPath )
    goto LABEL_47;
  if ( memcmp((const void *)(NeighborFromPath + 136), a4, Flink_high) )
  {
    if ( v11 == (_LIST_ENTRY *)Ipv4Global )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_D_IPV4__IPV4_(*((_QWORD *)WPP_GLOBAL_Control + 3), v20, v21, Blink->Blink, (__int64)a3, (__int64)a4);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_D_IPV6__IPV6_(*((_QWORD *)WPP_GLOBAL_Control + 3), v20, v21, Blink->Blink, (__int64)a3, (__int64)a4);
    }
    goto LABEL_40;
  }
  v22 = IppRouteToDestinationInternal((int)Blink->Flink, (__int64)a, Blink, (__int64)a2, (__int64)&v31);
  v23 = v31;
  if ( v22 >= 0 )
  {
    NextHopFromPath = (_LIST_ENTRY **)IppGetNextHopFromPath(v31);
    Neighbor = NextHopFromPath;
    if ( NextHopFromPath )
    {
      if ( !IppIsNextHopNeighbor(NextHopFromPath) )
      {
        if ( *v25 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v25);
        }
        else if ( *v25 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v25);
        }
        Neighbor = 0LL;
        goto LABEL_41;
      }
      RouteFromPath = IppGetRouteFromPath(v23);
      v6 = RouteFromPath;
      if ( !RouteFromPath || *(_QWORD *)(RouteFromPath + 144) )
      {
        IppDereferenceNeighbor((__int64)Neighbor);
        Neighbor = 0LL;
      }
      if ( Neighbor )
        goto LABEL_30;
    }
  }
  if ( (char *)Blink->Flink[2].Blink == Ipv6Global && !memcmp(a3, a, Flink_high) )
    Neighbor = IppFindOrCreateNeighbor((__int64)Blink, a1, a, 1u);
  if ( Neighbor )
  {
LABEL_30:
    v27 = HIDWORD(Neighbor[1]->Flink[1].Flink);
    _InterlockedIncrement((volatile signed __int32 *)Neighbor + 1);
    RtlAcquireScalableWriteLock((__int64)&Path->Linkage.Flink->Blink->Flink[48], &v34);
    IppSetNextHopInPathUnderLock((__int64 *)Path, (__int64)Neighbor, 0LL, v27);
    KeReleaseInStackQueuedSpinLock(&v34);
LABEL_40:
    v23 = v31;
  }
LABEL_41:
  IppDereferenceNeighbor(v32);
  if ( v6 )
    IppDereferenceRoute(v6);
  if ( v23 )
  {
    v28 = (volatile signed __int32 *)v31;
    v29 = *((_DWORD *)v31 + 20) == 0;
    *((_DWORD *)v31 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v29 )
      goto LABEL_48;
    if ( _InterlockedExchangeAdd(v28 + 20, 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse((__int64)v31);
      FsbFree(v31);
    }
  }
LABEL_47:
  v29 = LODWORD(Path[3].Linkage.Blink) == 0;
  HIDWORD(Path[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v29 )
LABEL_48:
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Path[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathForReuse((__int64)Path);
    FsbFree(Path);
  }
  return Neighbor;
}
