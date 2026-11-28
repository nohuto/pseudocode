/*
 * XREFs of IppFindNextHopInForwardPathSet @ 0x1C0157C7C
 * Callers:
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C003903C (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C016F230 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlAcquireScalableReadLock @ 0x1C0074A64 (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0075644 (RtlReleaseScalableReadLock.c)
 *     memcmp @ 0x1C00A81A0 (memcmp.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0156B30 (IppCleanupForwardPathPrimitive.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C0158B70 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C015B650 (IppValidateForwardPathUnderLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C015C708 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 */

__int64 __fastcall IppFindNextHopInForwardPathSet(__int64 a1, const void *a2, void *a3, int a4, int a5, int a6)
{
  __int64 v6; // r13
  __int64 v8; // rdi
  __int64 NextHopFromForwardPathUnderLock; // r12
  __int64 v10; // rax
  unsigned int v13; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  const void *Signature; // rcx
  bool v16; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rsi
  char v18; // al
  size_t Size; // [rsp+20h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  KIRQL v23; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+48h] BYREF
  void *Buf2; // [rsp+B0h] [rbp+50h]

  Buf2 = a3;
  v6 = a1 + 1216;
  Context.Signature = 0LL;
  v8 = 0LL;
  v24 = 0;
  NextHopFromForwardPathUnderLock = 0LL;
  v23 = 0;
  v10 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v13 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL));
  if ( a2 )
    v13 = RtlCompute37Hash(v13, a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v6, &v24, &v23);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 400), v13 | 0x80000000LL, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 400), &Context) )
  {
    v17 = i;
    if ( !i )
      break;
    Size = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
    if ( memcmp(i[1].Linkage.Blink, Buf2, Size) )
      continue;
    Signature = (const void *)v17[1].Signature;
    if ( Signature )
    {
      if ( !a2 )
        continue;
      v16 = memcmp(Signature, a2, Size) == 0;
    }
    else
    {
      v16 = a2 == 0LL;
    }
    if ( v16
      && a6 == LODWORD(v17[2].Linkage.Flink)
      && ((a4 ^ HIDWORD(v17[1].Linkage.Flink)) & 0xFFFFFFF) == 0
      && a5 == HIDWORD(v17[2].Linkage.Flink) )
    {
      if ( *(_DWORD *)(a1 + 20) == HIDWORD(v17[2].Linkage.Blink) )
      {
        NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v17);
      }
      else
      {
        HIDWORD(v17[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        _InterlockedIncrement((volatile signed __int32 *)&v17[2].Linkage.Blink);
        v8 = (__int64)v17;
      }
      break;
    }
  }
  RtlReleaseScalableReadLock(v6, v24, v23);
  if ( v8 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v6, &LockHandle);
    if ( *(_DWORD *)(a1 + 20) == *(_DWORD *)(v8 + 60) || (unsigned __int8)IppValidateForwardPathUnderLock(a1, v8) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v8);
      goto LABEL_26;
    }
    v18 = *(_BYTE *)(v8 + 72);
    if ( (v18 & 1) == 0 )
      goto LABEL_26;
    *(_BYTE *)(v8 + 72) = v18 & 0xFE;
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 400), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v8, 0LL);
    v16 = *(_DWORD *)(v8 + 56) == 0;
    *(_DWORD *)(v8 + 76) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v16 )
      goto LABEL_27;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 56), 0xFFFFFFFF) == 1 )
      IppCleanupForwardPathPrimitive(v8);
LABEL_26:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v16 = *(_DWORD *)(v8 + 56) == 0;
    *(_DWORD *)(v8 + 76) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v16 )
LABEL_27:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 56), 0xFFFFFFFF) == 1 )
      IppCleanupForwardPathPrimitive(v8);
  }
  return NextHopFromForwardPathUnderLock;
}
