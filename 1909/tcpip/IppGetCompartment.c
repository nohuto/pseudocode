/*
 * XREFs of IppGetCompartment @ 0x1C006F7F0
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C006EC00 (IpNlpSetSessionInfo.c)
 *     IpNlpQueryInterfaceProperty @ 0x1C008A9E0 (IpNlpQueryInterfaceProperty.c)
 *     IppFindInterfaceByRequest @ 0x1C0093B24 (IppFindInterfaceByRequest.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00CD9F8 (Ipv4SetEchoRequestCreate.c)
 *     IppProcessHeaderIncludeHeader @ 0x1C01817D8 (IppProcessHeaderIncludeHeader.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C01AA360 (Ipv6SetEchoRequestCreate.c)
 * Callees:
 *     <none>
 */

volatile signed __int32 *__fastcall IppGetCompartment(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  int ThreadObjectCompartmentId; // edi
  KIRQL v6; // bp
  _QWORD **v7; // rcx
  _QWORD *i; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(volatile signed __int32 **)a2;
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement(v2 + 8);
  }
  else
  {
    ThreadObjectCompartmentId = *(_DWORD *)(a2 + 8);
    if ( !ThreadObjectCompartmentId )
      ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2);
    v6 = KfRaiseIrql(2u);
    memset(&LockHandle, 0, sizeof(LockHandle));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17736)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17736), &LockHandle);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 17744));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    v7 = (_QWORD **)(*(_QWORD *)(a1 + 17728)
                   + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17724) - 1)));
    for ( i = *v7; i != v7; i = (_QWORD *)*i )
    {
      v2 = (volatile signed __int32 *)(i - 6);
      if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
      {
        _InterlockedIncrement(v2 + 8);
        goto LABEL_12;
      }
    }
    v2 = 0LL;
LABEL_12:
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17744));
    KeLowerIrql(v6);
  }
  return v2;
}
