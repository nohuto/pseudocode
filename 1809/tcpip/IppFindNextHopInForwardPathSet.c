/*
 * XREFs of IppFindNextHopInForwardPathSet @ 0x1C017A4A0
 * Callers:
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C007E0D0 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C018BC30 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0065BB8 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     RtlReleaseScalableReadLock @ 0x1C009F9E4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C009FA18 (RtlAcquireScalableReadLock.c)
 *     memcmp @ 0x1C00E55B0 (memcmp.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0179B5C (IppCleanupForwardPathPrimitive.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C017B1C0 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C017D17C (IppValidateForwardPathUnderLock.c)
 */

__int64 __fastcall IppFindNextHopInForwardPathSet(__int64 a1, const void *a2, void *a3, int a4, int a5, int a6)
{
  __int64 v6; // r13
  __int64 v10; // rdi
  __int64 NextHopFromForwardPathUnderLock; // r15
  unsigned int v12; // esi
  _RTL_DYNAMIC_HASH_TABLE *v13; // r12
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  unsigned int v15; // r12d
  const void *Signature; // rcx
  bool v17; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v18; // rsi
  char v19; // al
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-70h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-58h] BYREF
  KIRQL v23; // [rsp+A0h] [rbp+8h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+10h] BYREF
  void *Buf2; // [rsp+B0h] [rbp+18h]

  Buf2 = a3;
  v6 = a1 + 1216;
  v10 = 0LL;
  NextHopFromForwardPathUnderLock = 0LL;
  v12 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          a3,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  if ( a2 )
    v12 = RtlCompute37Hash(v12, a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v6, &v24, &v23);
  v13 = (_RTL_DYNAMIC_HASH_TABLE *)(v6 + 400);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 400), v12 | 0x80000000LL, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 400), &Context) )
  {
    v18 = i;
    if ( !i )
      break;
    v15 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
    if ( memcmp(i[1].Linkage.Blink, Buf2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL)) )
      goto LABEL_13;
    Signature = (const void *)v18[1].Signature;
    if ( Signature )
    {
      if ( !a2 )
        goto LABEL_13;
      v17 = memcmp(Signature, a2, v15) == 0;
    }
    else
    {
      v17 = a2 == 0LL;
    }
    if ( v17
      && a6 == LODWORD(v18[2].Linkage.Flink)
      && ((a4 ^ HIDWORD(v18[1].Linkage.Flink)) & 0xFFFFFFF) == 0
      && a5 == HIDWORD(v18[2].Linkage.Flink) )
    {
      if ( *(_DWORD *)(a1 + 20) == HIDWORD(v18[2].Linkage.Blink) )
      {
        NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v18);
      }
      else
      {
        HIDWORD(v18[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        _InterlockedIncrement((volatile signed __int32 *)&v18[2].Linkage.Blink);
        v10 = (__int64)v18;
      }
      v13 = (_RTL_DYNAMIC_HASH_TABLE *)(v6 + 400);
      break;
    }
LABEL_13:
    v13 = (_RTL_DYNAMIC_HASH_TABLE *)(v6 + 400);
  }
  RtlReleaseScalableReadLock(v6, v24, v23);
  if ( v10 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v6, &LockHandle);
    if ( *(_DWORD *)(a1 + 20) == *(_DWORD *)(v10 + 60) || (unsigned __int8)IppValidateForwardPathUnderLock(a1, v10) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v10);
      goto LABEL_27;
    }
    v19 = *(_BYTE *)(v10 + 72);
    if ( (v19 & 1) == 0 )
      goto LABEL_27;
    *(_BYTE *)(v10 + 72) = v19 & 0xFE;
    RtlRemoveEntryHashTable(v13, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10, 0LL);
    v17 = *(_DWORD *)(v10 + 56) == 0;
    *(_DWORD *)(v10 + 76) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v17 )
      goto LABEL_28;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 56), 0xFFFFFFFF) == 1 )
      IppCleanupForwardPathPrimitive(v10);
LABEL_27:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v17 = *(_DWORD *)(v10 + 56) == 0;
    *(_DWORD *)(v10 + 76) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v17 )
LABEL_28:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 56), 0xFFFFFFFF) == 1 )
      IppCleanupForwardPathPrimitive(v10);
  }
  return NextHopFromForwardPathUnderLock;
}
