/*
 * XREFs of Ipv4SetAllRouteParameters @ 0x1C017D900
 * Callers:
 *     <none>
 * Callees:
 *     IppFindCompartmentById @ 0x1C0009EC4 (IppFindCompartmentById.c)
 *     IppFindSubInterfaceByLuid @ 0x1C000A2D4 (IppFindSubInterfaceByLuid.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C000E044 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C000E0C0 (IppDereferenceCompartment.c)
 *     IppDereferenceSubInterface @ 0x1C002F9A0 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C0032068 (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppValidateSetAllRouteParameters @ 0x1C003B498 (IppValidateSetAllRouteParameters.c)
 *     IppCommitSetAllRouteParameters @ 0x1C0041134 (IppCommitSetAllRouteParameters.c)
 *     IppFindNextHopAndSource @ 0x1C008DA3C (IppFindNextHopAndSource.c)
 *     IppCancelSetAllRouteParameters @ 0x1C014CB64 (IppCancelSetAllRouteParameters.c)
 *     Ipv4pValidateRouteKey @ 0x1C017DF00 (Ipv4pValidateRouteKey.c)
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  unsigned int *v1; // rsi
  _DWORD *v2; // r14
  _BYTE *v3; // r13
  int NextHopAndSource; // edi
  _LIST_ENTRY *v5; // r15
  __int64 v8; // r8
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v10; // rbx
  void *CompartmentById; // r14
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // [rsp+28h] [rbp-A0h]
  struct _KLOCK_QUEUE_HANDLE v17; // [rsp+60h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-50h] BYREF
  int v19; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v20; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v21; // [rsp+E0h] [rbp+18h] BYREF

  v1 = *(unsigned int **)(a1 + 16);
  v2 = 0LL;
  v3 = *(_BYTE **)(a1 + 32);
  NextHopAndSource = 0;
  v5 = 0LL;
  v20 = 0LL;
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
    goto LABEL_31;
  if ( !(unsigned __int8)Ipv4pValidateRouteKey(v1) )
    return 3221225485LL;
  if ( *((_QWORD *)v1 + 3) )
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)&Ipv4Global, (_QWORD *)v1 + 3, (_QWORD *)v1 + 4);
    v5 = (_LIST_ENTRY *)SubInterfaceByLuid;
    if ( !SubInterfaceByLuid )
      return 3221226021LL;
    v10 = *((_QWORD *)SubInterfaceByLuid + 1);
    if ( *v1 && *v1 != **(_DWORD **)v10 )
    {
      IppDereferenceSubInterface((PVOID)SubInterfaceByLuid);
      return 3221225485LL;
    }
LABEL_15:
    if ( v10 && IppIsCompartmentAccessibleByThread(*(_QWORD *)v10, 0LL, 1) )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v10 + 384), &LockHandle);
      while ( *(_DWORD *)(v10 + 392) )
        ;
      RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v10 + 192LL, &v17);
      v12 = *(_DWORD *)(a1 + 52);
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 == 1 )
              IppCancelSetAllRouteParameters(
                *(_DWORD *)(a1 + 48),
                *(_QWORD *)v10,
                *(_QWORD *)(a1 + 56),
                (__int64)(v1 + 1),
                *((_BYTE *)v1 + 8));
            else
              NextHopAndSource = -1073741811;
            goto LABEL_30;
          }
          v15 = *(_QWORD *)(a1 + 56);
          goto LABEL_29;
        }
        NextHopAndSource = IppValidateSetAllRouteParameters(
                             *(_DWORD *)(a1 + 48),
                             (_BYTE *)v10,
                             v5,
                             (__int64)(v1 + 1),
                             *((_BYTE *)v1 + 8),
                             (__int64)(v1 + 3),
                             *((_BYTE *)v1 + 16),
                             0,
                             (__int64)v3,
                             (IN6_ADDR *)(v1 + 10),
                             0LL,
                             (__int64 *)(a1 + 56));
      }
      else
      {
        NextHopAndSource = IppValidateSetAllRouteParameters(
                             *(_DWORD *)(a1 + 48),
                             (_BYTE *)v10,
                             v5,
                             (__int64)(v1 + 1),
                             *((_BYTE *)v1 + 8),
                             (__int64)(v1 + 3),
                             *((_BYTE *)v1 + 16),
                             0,
                             (__int64)v3,
                             (IN6_ADDR *)(v1 + 10),
                             0LL,
                             (__int64 *)(a1 + 56));
        if ( NextHopAndSource >= 0 )
        {
          v15 = *(_QWORD *)(a1 + 56);
LABEL_29:
          IppCommitSetAllRouteParameters(
            *(_DWORD *)(a1 + 48),
            *(_QWORD *)v10,
            v15,
            (__int64)(v1 + 1),
            *((_BYTE *)v1 + 8),
            v3);
        }
      }
LABEL_30:
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v17);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v2 = (_DWORD *)v20;
LABEL_32:
      if ( v5 )
        IppDereferenceSubInterface(v5);
      if ( v2 )
      {
        if ( *v2 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v2);
        }
        else if ( *v2 == 1701736521 )
        {
          IppDereferenceNeighbor((__int64)v2);
        }
      }
      return (unsigned int)NextHopAndSource;
    }
LABEL_31:
    NextHopAndSource = -1073741275;
    goto LABEL_32;
  }
  CompartmentById = (void *)IppFindCompartmentById((__int64)&Ipv4Global, *v1, v8);
  if ( !CompartmentById )
    return 3221226021LL;
  NextHopAndSource = IppFindNextHopAndSource(
                       (__int64)CompartmentById,
                       0LL,
                       (IN6_ADDR *)(v1 + 10),
                       scopeid_unspecified.Value,
                       0LL,
                       v16,
                       &v20,
                       &v21,
                       0LL,
                       &v19);
  IppDereferenceCompartment(CompartmentById);
  if ( NextHopAndSource >= 0 )
  {
    IppDereferenceLocalAddress(v21);
    v2 = (_DWORD *)v20;
    v10 = *(_QWORD *)(v20 + 8);
    goto LABEL_15;
  }
  return (unsigned int)NextHopAndSource;
}
