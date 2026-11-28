/*
 * XREFs of Ipv6SetAllRouteParameters @ 0x1C01A9EB0
 * Callers:
 *     <none>
 * Callees:
 *     IppCommitSetAllRouteParameters @ 0x1C0010CA4 (IppCommitSetAllRouteParameters.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0011068 (IppValidateSetAllRouteParameters.c)
 *     IppFindSubInterfaceByLuid @ 0x1C006BBD8 (IppFindSubInterfaceByLuid.c)
 *     IppDereferenceSubInterface @ 0x1C007B324 (IppDereferenceSubInterface.c)
 *     IppIsCompartmentAccessibleByThread @ 0x1C007BA5C (IppIsCompartmentAccessibleByThread.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00B973C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     IppCancelSetAllRouteParameters @ 0x1C017B69C (IppCancelSetAllRouteParameters.c)
 *     Ipv6pValidateRouteKey @ 0x1C01AA410 (Ipv6pValidateRouteKey.c)
 */

__int64 __fastcall Ipv6SetAllRouteParameters(__int64 a1)
{
  __int64 v1; // r14
  char *v2; // r12
  int v3; // ebx
  _LIST_ENTRY *v4; // rbp
  bool v5; // zf
  __int64 v8; // rsi
  volatile signed __int32 *SubInterfaceByLuid; // rax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  __int64 v13; // r8
  struct _KLOCK_QUEUE_HANDLE v14; // [rsp+60h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+78h] [rbp-30h] BYREF

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(char **)(a1 + 32);
  v3 = 0;
  v4 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5 = *(_DWORD *)(a1 + 48) == 4;
  memset(&v14, 0, sizeof(v14));
  if ( v5 )
    return 3221225474LL;
  if ( *(_DWORD *)(a1 + 52) > 1u )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 48LL);
    goto LABEL_5;
  }
  if ( !(unsigned __int8)Ipv6pValidateRouteKey(v1) )
    return 3221225485LL;
  SubInterfaceByLuid = IppFindSubInterfaceByLuid((__int64)Ipv6Global, (_QWORD *)(v1 + 40), (_QWORD *)(v1 + 48));
  v4 = (_LIST_ENTRY *)SubInterfaceByLuid;
  if ( !SubInterfaceByLuid )
    return 3221226021LL;
  v8 = *((_QWORD *)SubInterfaceByLuid + 1);
  if ( *(_DWORD *)v1 && *(_DWORD *)v1 != **(_DWORD **)v8 )
  {
    IppDereferenceSubInterface(SubInterfaceByLuid);
    return 3221225485LL;
  }
LABEL_5:
  if ( IppIsCompartmentAccessibleByThread(*(_QWORD *)v8, 0LL, 1) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 384), &LockHandle);
    while ( *(_DWORD *)(v8 + 392) )
      ;
    RtlAcquireScalableWriteLockAtDpcLevel(*(_QWORD *)v8 + 192LL, &v14);
    v10 = *(_DWORD *)(a1 + 52);
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 == 1 )
            IppCancelSetAllRouteParameters(*(_DWORD *)(a1 + 48), *(_QWORD *)v8, *(_QWORD *)(a1 + 56));
          else
            v3 = -1073741811;
          goto LABEL_27;
        }
        v13 = *(_QWORD *)(a1 + 56);
        goto LABEL_26;
      }
      v3 = IppValidateSetAllRouteParameters(
             *(_DWORD *)(a1 + 48),
             v8,
             v4,
             v1 + 4,
             *(_BYTE *)(v1 + 20),
             v1 + 22,
             *(_BYTE *)(v1 + 38),
             0,
             (__int64)v2,
             (IN6_ADDR *)(v1 + 56),
             0LL,
             (__int64 *)(a1 + 56));
    }
    else
    {
      v3 = IppValidateSetAllRouteParameters(
             *(_DWORD *)(a1 + 48),
             v8,
             v4,
             v1 + 4,
             *(_BYTE *)(v1 + 20),
             v1 + 22,
             *(_BYTE *)(v1 + 38),
             0,
             (__int64)v2,
             (IN6_ADDR *)(v1 + 56),
             0LL,
             (__int64 *)(a1 + 56));
      if ( v3 >= 0 )
      {
        v13 = *(_QWORD *)(a1 + 56);
LABEL_26:
        IppCommitSetAllRouteParameters(*(_DWORD *)(a1 + 48), *(_QWORD *)v8, v13, v2);
      }
    }
LABEL_27:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v14);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_28;
  }
  v3 = -1073741275;
LABEL_28:
  if ( v4 )
    IppDereferenceSubInterface((volatile signed __int32 *)v4);
  return (unsigned int)v3;
}
