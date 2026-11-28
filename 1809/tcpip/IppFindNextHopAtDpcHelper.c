/*
 * XREFs of IppFindNextHopAtDpcHelper @ 0x1C007D8FC
 * Callers:
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0061018 (IppFindNextHopAndSourceAtDpc.c)
 *     IpNlpQueryPathInfomation @ 0x1C0063140 (IpNlpQueryPathInfomation.c)
 *     IppFindOrCreatePath @ 0x1C0078030 (IppFindOrCreatePath.c)
 *     IppGetAllBestRouteParameters @ 0x1C007B440 (IppGetAllBestRouteParameters.c)
 * Callees:
 *     CarReleaseCacheAwareReference @ 0x1C005DBCC (CarReleaseCacheAwareReference.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0063BB8 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C0065B60 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppFindNextHopAtDpc @ 0x1C007E240 (IppFindNextHopAtDpc.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C0099530 (IppDereferenceLocalMulticastAddress.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppDereferenceRoute @ 0x1C00B27AC (IppDereferenceRoute.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     IppLogRouteLookupEvent @ 0x1C017B990 (IppLogRouteLookupEvent.c)
 */

__int64 __fastcall IppFindNextHopAtDpcHelper(
        __int64 a1,
        __int64 a2,
        IN6_ADDR *a3,
        int a4,
        __int64 a5,
        int a6,
        int a7,
        __int64 *a8,
        _QWORD *a9,
        _DWORD *a10)
{
  int v12; // r10d
  __int64 v13; // rbp
  _QWORD *v14; // r14
  _DWORD *v15; // r12
  __int64 v16; // r8
  int NextHopAtDpc; // r13d
  __int64 v18; // rdi
  __int64 v19; // rdx
  int v21; // eax
  KIRQL v22; // bl
  __int64 BestSourceAddressOnInterfaceUnderLock; // rax
  __int64 v24; // rdi
  __int64 v25; // r9
  int v26; // [rsp+90h] [rbp+8h]
  int v27; // [rsp+98h] [rbp+10h]

  v26 = a1;
  v12 = (int)a3;
  v13 = a2;
  v27 = 0;
  if ( (_BYTE)a6 )
  {
    if ( a2 )
    {
      if ( (*(_BYTE *)(a2 + 400) & 0x30) != 0 )
      {
        v21 = (*(__int64 (__fastcall **)(IN6_ADDR *))(*(_QWORD *)(a1 + 40) + 168LL))(a3);
        v12 = (int)a3;
        v27 = v21;
        LODWORD(a1) = v26;
        if ( (unsigned int)(v21 - 3) > 1 )
          v13 = 0LL;
      }
    }
  }
  v14 = a9;
  *a8 = 0LL;
  if ( v14 )
    *v14 = 0LL;
  v15 = a10;
  while ( 1 )
  {
    a6 = 0;
    if ( a5 )
      v16 = **(_QWORD **)(a5 + 16);
    else
      LODWORD(v16) = 0;
    NextHopAtDpc = IppFindNextHopAtDpc(a1, v12, v16, v13, a4, -1, 0LL, (__int64)&a10, (__int64)&a6, (__int64)&a9);
    v18 = (__int64)a10;
    if ( (byte_1C0206F35 & 2) != 0 )
    {
      if ( a5 )
        v25 = **(_QWORD **)(a5 + 16);
      else
        LODWORD(v25) = 0;
      IppLogRouteLookupEvent(
        v26,
        (unsigned int)"IppFindNextHopAtDpcHelper",
        (_DWORD)a3,
        v25,
        a2,
        (__int64)a10,
        a2 != v13,
        *v15,
        NextHopAtDpc);
    }
    v19 = 0LL;
    if ( v15 )
      *v15 = a6;
    if ( NextHopAtDpc >= 0 )
      break;
    if ( NextHopAtDpc != -1073741275 || v13 || !a2 )
    {
      if ( a5 )
      {
        if ( v15 )
        {
          v22 = KfRaiseIrql(2u);
          RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a2 + 384));
          BestSourceAddressOnInterfaceUnderLock = IppFindBestSourceAddressOnInterfaceUnderLock((__int64 *)a2, a3, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(a2 + 392));
          v24 = BestSourceAddressOnInterfaceUnderLock;
          KeLowerIrql(v22);
          *(_BYTE *)v15 |= (v24 == a5) + 1;
          if ( v24 )
          {
            if ( *(_DWORD *)(v24 + 24) == 3 )
            {
              IppDereferenceLocalMulticastAddress(v24);
            }
            else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v24 + 32)) )
            {
              IppCleanupLocalAddress(v24);
            }
          }
        }
      }
      return (unsigned int)NextHopAtDpc;
    }
LABEL_39:
    v12 = (int)a3;
    v13 = a2;
    LODWORD(a1) = v26;
  }
  if ( a2 && *(_DWORD *)v18 == 1634496585 && *(_DWORD *)(v18 + 24) == 4 && *(_QWORD *)(v18 + 8) != a2 )
  {
    v27 = 4;
    IppDereferenceLocalAddress(v18);
    if ( a9 )
      IppDereferenceRoute(a9, 0LL);
    goto LABEL_39;
  }
  if ( v27 != 4 )
    goto LABEL_14;
  if ( *(_DWORD *)v18 == 1634496585 )
  {
    if ( *(_DWORD *)(v18 + 24) == 4 )
    {
LABEL_14:
      *a8 = v18;
      if ( v14 )
        *v14 = a9;
      return (unsigned int)NextHopAtDpc;
    }
    IppDereferenceLocalAddress(v18);
  }
  else if ( *(_DWORD *)v18 == 1701736521 )
  {
    IppDereferenceNeighbor(v18);
  }
  if ( a9 )
    IppDereferenceRoute(a9, v19);
  return 3221226045LL;
}
