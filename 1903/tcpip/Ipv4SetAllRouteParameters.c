/*
 * XREFs of Ipv4SetAllRouteParameters @ 0x1C00B7E70
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllRouteParameters @ 0x1C0010CA4 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0011068 (IppValidateSetAllRouteParameters.c)
 *     IppFindSubInterfaceByLuid @ 0x1C006BBD8 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceCompartment @ 0x1C006E930 (IppDereferenceCompartment.c)
 *     IppDereferenceNeighbor @ 0x1C007ADF4 (IppDereferenceNeighbor.c)
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007BA5C (IppIsCompartmentAccessibleByThread.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppFindNextHopAndSource @ 0x1C009172C (IppFindNextHopAndSource.c)
 *     IppFindCompartmentById @ 0x1C00B5094 (IppFindCompartmentById.c)
 *     Ipv4pValidateRouteKey @ 0x1C00B7D8C (Ipv4pValidateRouteKey.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00B973C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppCancelSetAllRouteParameters @ 0x1C017B69C (IppCancelSetAllRouteParameters.c)
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // r12
  _DWORD *v2; // r14
  int NextHopAndSource; // edi
  _LIST_ENTRY *v4; // r13
  bool v5; // zf
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 *v8; // r15
  int v9; // ecx
  __int64 v10; // r8
  volatile signed __int32 *CompartmentById; // r14
  int v13; // ecx
  int v14; // ecx
  struct _KLOCK_QUEUE_HANDLE v15; // [rsp+60h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp+Fh] BYREF
  char v17; // [rsp+D0h] [rbp+67h] BYREF
  __int64 v18; // [rsp+D8h] [rbp+6Fh]
  __int64 v19; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+E8h] [rbp+7Fh] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  NextHopAndSource = 0;
  v4 = 0LL;
  v5 = *(_DWORD *)(a1 + 48) == 4;
  memset(&v15, 0, sizeof(v15));
  v18 = *(_QWORD *)(a1 + 32);
  v19 = 0LL;
  if ( v5 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
    goto LABEL_35;
  if ( !Ipv4pValidateRouteKey(v1) )
    return 3221225485LL;
  if ( *(_QWORD *)(v1 + 24) )
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)Ipv4Global, (_QWORD *)(v1 + 24), (_QWORD *)(v1 + 32));
    v4 = (_LIST_ENTRY *)SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v8 = (__int64 *)*((_QWORD *)SubInterfaceByLuid + 1);
      if ( *(_DWORD *)v1 && *(_DWORD *)v1 != *(_DWORD *)*v8 )
      {
        IppDereferenceSubInterface(SubInterfaceByLuid);
        return 3221225485LL;
      }
      goto LABEL_7;
    }
  }
  else
  {
    CompartmentById = IppFindCompartmentById((__int64)Ipv4Global, *(_DWORD *)v1);
    if ( CompartmentById )
    {
      NextHopAndSource = IppFindNextHopAndSource(
                           (int)CompartmentById,
                           0,
                           (int)v1 + 40,
                           scopeid_unspecified.Value,
                           0LL,
                           (__int64)&v19,
                           (__int64)&v20,
                           0LL,
                           (__int64)&v17);
      IppDereferenceCompartment((PVOID)CompartmentById);
      if ( NextHopAndSource < 0 )
        return (unsigned int)NextHopAndSource;
      IppDereferenceLocalAddress(v20);
      v2 = (_DWORD *)v19;
      v8 = *(__int64 **)(v19 + 8);
LABEL_7:
      if ( v8 && IppIsCompartmentAccessibleByThread(*v8, 0LL, 1) )
      {
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8 + 48, &LockHandle);
        while ( *((_DWORD *)v8 + 98) )
          ;
        RtlAcquireScalableWriteLockAtDpcLevel(*v8 + 192, &v15);
        v9 = *(_DWORD *)(a1 + 52);
        if ( v9 )
        {
          v13 = v9 - 1;
          if ( !v13 )
          {
            NextHopAndSource = IppValidateSetAllRouteParameters(
                                 *(_DWORD *)(a1 + 48),
                                 (__int64)v8,
                                 v4,
                                 v1 + 4,
                                 *(_BYTE *)(v1 + 8),
                                 v1 + 12,
                                 *(_BYTE *)(v1 + 16),
                                 0,
                                 v18,
                                 (IN6_ADDR *)(v1 + 40),
                                 0LL,
                                 (__int64 *)(a1 + 56));
            goto LABEL_15;
          }
          v14 = v13 - 1;
          if ( v14 )
          {
            if ( v14 == 1 )
              IppCancelSetAllRouteParameters(*(unsigned int *)(a1 + 48), *v8, *(_QWORD *)(a1 + 56));
            else
              NextHopAndSource = -1073741811;
            goto LABEL_15;
          }
          v10 = *(_QWORD *)(a1 + 56);
        }
        else
        {
          NextHopAndSource = IppValidateSetAllRouteParameters(
                               *(_DWORD *)(a1 + 48),
                               (__int64)v8,
                               v4,
                               v1 + 4,
                               *(_BYTE *)(v1 + 8),
                               v1 + 12,
                               *(_BYTE *)(v1 + 16),
                               0,
                               v18,
                               (IN6_ADDR *)(v1 + 40),
                               0LL,
                               (__int64 *)(a1 + 56));
          if ( NextHopAndSource < 0 )
          {
LABEL_15:
            KeReleaseInStackQueuedSpinLockFromDpcLevel(&v15);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            v2 = (_DWORD *)v19;
LABEL_16:
            if ( v4 )
              IppDereferenceSubInterface((volatile signed __int32 *)v4);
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
          v10 = *(_QWORD *)(a1 + 56);
        }
        IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v8, v10, (char *)v18);
        goto LABEL_15;
      }
LABEL_35:
      NextHopAndSource = -1073741275;
      goto LABEL_16;
    }
  }
  return 3221226021LL;
}
