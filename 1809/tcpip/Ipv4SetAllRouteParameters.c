/*
 * XREFs of Ipv4SetAllRouteParameters @ 0x1C00DCE30
 * Callers:
 *     <none>
 * Callees:
 *     IppFindNextHopAndSource @ 0x1C0041F8C (IppFindNextHopAndSource.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0061A94 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C0061BF0 (IppDereferenceSubInterface.c)
 *     IppDereferenceNeighbor @ 0x1C0061C24 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppCommitSetAllRouteParameters @ 0x1C006D7DC (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006DBE4 (IppValidateSetAllRouteParameters.c)
 *     IppFindCompartmentById @ 0x1C00CC0C4 (IppFindCompartmentById.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C00DCFF0 (IppIsCompartmentAccessibleByThread.c)
 *     Ipv4pValidateRouteKey @ 0x1C00DD060 (Ipv4pValidateRouteKey.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0179B10 (IppCancelSetAllRouteParameters.c)
 */

__int64 __fastcall Ipv4SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // rsi
  _DWORD *v2; // r14
  _BYTE *v3; // r13
  int NextHopAndSource; // edi
  _LIST_ENTRY *v5; // r15
  volatile signed __int32 *SubInterfaceByLuid; // rax
  __int64 v8; // r8
  _QWORD *v9; // rbx
  int v10; // ecx
  __int64 v11; // r8
  volatile signed __int32 *CompartmentById; // r14
  int v14; // ecx
  int v15; // ecx
  struct _KLOCK_QUEUE_HANDLE v16; // [rsp+60h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-50h] BYREF
  char v18; // [rsp+D0h] [rbp+8h] BYREF
  __int64 v19; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v20; // [rsp+E0h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = 0LL;
  v3 = *(_BYTE **)(a1 + 32);
  NextHopAndSource = 0;
  v5 = 0LL;
  v19 = 0LL;
  if ( *(_DWORD *)(a1 + 48) == 4 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
    goto LABEL_35;
  if ( !(unsigned __int8)Ipv4pValidateRouteKey(v1) )
    return 3221225485LL;
  if ( *(_QWORD *)(v1 + 24) )
  {
    SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)Ipv4Global, (_QWORD *)(v1 + 24), (_QWORD *)(v1 + 32));
    v5 = (_LIST_ENTRY *)SubInterfaceByLuid;
    if ( SubInterfaceByLuid )
    {
      v9 = (_QWORD *)*((_QWORD *)SubInterfaceByLuid + 1);
      if ( *(_DWORD *)v1 && *(_DWORD *)v1 != *(_DWORD *)*v9 )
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
                           (__int64)&v18);
      IppDereferenceCompartment((PVOID)CompartmentById);
      if ( NextHopAndSource < 0 )
        return (unsigned int)NextHopAndSource;
      IppDereferenceLocalAddress(v20);
      v2 = (_DWORD *)v19;
      v9 = *(_QWORD **)(v19 + 8);
LABEL_7:
      if ( v9 )
      {
        LOBYTE(v8) = 1;
        if ( (unsigned __int8)IppIsCompartmentAccessibleByThread(*v9, 0LL, v8) )
        {
          KeAcquireInStackQueuedSpinLock(v9 + 48, &LockHandle);
          while ( *((_DWORD *)v9 + 98) )
            ;
          RtlAcquireScalableWriteLockAtDpcLevel(*v9 + 192LL, &v16);
          v10 = *(_DWORD *)(a1 + 52);
          if ( v10 )
          {
            v14 = v10 - 1;
            if ( !v14 )
            {
              NextHopAndSource = IppValidateSetAllRouteParameters(
                                   *(_DWORD *)(a1 + 48),
                                   (__int64)v9,
                                   v5,
                                   v1 + 4,
                                   *(_BYTE *)(v1 + 8),
                                   v1 + 12,
                                   *(_BYTE *)(v1 + 16),
                                   0,
                                   (__int64)v3,
                                   (IN6_ADDR *)(v1 + 40),
                                   0LL,
                                   (__int64 *)(a1 + 56));
              goto LABEL_15;
            }
            v15 = v14 - 1;
            if ( v15 )
            {
              if ( v15 == 1 )
                IppCancelSetAllRouteParameters(
                  *(_DWORD *)(a1 + 48),
                  *v9,
                  *(_QWORD *)(a1 + 56),
                  v1 + 4,
                  *(_BYTE *)(v1 + 8));
              else
                NextHopAndSource = -1073741811;
              goto LABEL_15;
            }
            v11 = *(_QWORD *)(a1 + 56);
          }
          else
          {
            NextHopAndSource = IppValidateSetAllRouteParameters(
                                 *(_DWORD *)(a1 + 48),
                                 (__int64)v9,
                                 v5,
                                 v1 + 4,
                                 *(_BYTE *)(v1 + 8),
                                 v1 + 12,
                                 *(_BYTE *)(v1 + 16),
                                 0,
                                 (__int64)v3,
                                 (IN6_ADDR *)(v1 + 40),
                                 0LL,
                                 (__int64 *)(a1 + 56));
            if ( NextHopAndSource < 0 )
            {
LABEL_15:
              KeReleaseInStackQueuedSpinLockFromDpcLevel(&v16);
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v2 = (_DWORD *)v19;
LABEL_16:
              if ( v5 )
                IppDereferenceSubInterface((volatile signed __int32 *)v5);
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
            v11 = *(_QWORD *)(a1 + 56);
          }
          IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *v9, v11, v1 + 4, *(_BYTE *)(v1 + 8), v3);
          goto LABEL_15;
        }
      }
LABEL_35:
      NextHopAndSource = -1073741275;
      goto LABEL_16;
    }
  }
  return 3221226021LL;
}
