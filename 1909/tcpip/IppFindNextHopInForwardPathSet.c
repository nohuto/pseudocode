/*
 * XREFs of IppFindNextHopInForwardPathSet @ 0x1C017BC4C
 * Callers:
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0077D7C (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C018CE50 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C00BB67C (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     memcmp @ 0x1C00D6EF0 (memcmp.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C017B0CC (IppCleanupForwardPathPrimitive.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C017C98C (IppGetNextHopFromForwardPathUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C017E804 (IppValidateForwardPathUnderLock.c)
 */

__int64 __fastcall IppFindNextHopInForwardPathSet(__int64 a1, const void *a2, void *a3, int a4, int a5, int a6)
{
  __int64 v6; // r13
  __int64 v10; // rdi
  __int64 NextHopFromForwardPathUnderLock; // r12
  unsigned int v12; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  const void *Signature; // rcx
  bool v15; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rsi
  char v17; // al
  size_t Size; // [rsp+20h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  KIRQL v22; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v23; // [rsp+A8h] [rbp+48h] BYREF
  void *Buf2; // [rsp+B0h] [rbp+50h]

  Buf2 = a3;
  v6 = a1 + 1216;
  memset(&Context, 0, sizeof(Context));
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = 0LL;
  NextHopFromForwardPathUnderLock = 0LL;
  v12 = RtlCompute37Hash(
          (unsigned int)g_37HashSeed,
          a3,
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  if ( a2 )
    v12 = RtlCompute37Hash(v12, a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v6, (int *)&v23, &v22);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 400), v12 | 0x80000000LL, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 400), &Context) )
  {
    v16 = i;
    if ( !i )
      break;
    Size = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
    if ( memcmp(i[1].Linkage.Blink, Buf2, Size) )
      continue;
    Signature = (const void *)v16[1].Signature;
    if ( Signature )
    {
      if ( !a2 )
        continue;
      v15 = memcmp(Signature, a2, Size) == 0;
    }
    else
    {
      v15 = a2 == 0LL;
    }
    if ( v15
      && a6 == LODWORD(v16[2].Linkage.Flink)
      && ((a4 ^ HIDWORD(v16[1].Linkage.Flink)) & 0xFFFFFFF) == 0
      && a5 == HIDWORD(v16[2].Linkage.Flink) )
    {
      if ( *(_DWORD *)(a1 + 20) == HIDWORD(v16[2].Linkage.Blink) )
      {
        NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v16);
      }
      else
      {
        HIDWORD(v16[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        _InterlockedIncrement((volatile signed __int32 *)&v16[2].Linkage.Blink);
        v10 = (__int64)v16;
      }
      break;
    }
  }
  RtlReleaseScalableReadLock(v6, v23, v22);
  if ( v10 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v6, &LockHandle);
    if ( *(_DWORD *)(a1 + 20) == *(_DWORD *)(v10 + 60) || (unsigned __int8)IppValidateForwardPathUnderLock(a1, v10) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v10);
      goto LABEL_26;
    }
    v17 = *(_BYTE *)(v10 + 72);
    if ( (v17 & 1) == 0 )
      goto LABEL_26;
    *(_BYTE *)(v10 + 72) = v17 & 0xFE;
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 400), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v10, 0LL);
    v15 = *(_DWORD *)(v10 + 56) == 0;
    *(_DWORD *)(v10 + 76) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v15 )
      goto LABEL_27;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 56), 0xFFFFFFFF) == 1 )
      IppCleanupForwardPathPrimitive(v10);
LABEL_26:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v15 = *(_DWORD *)(v10 + 56) == 0;
    *(_DWORD *)(v10 + 76) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v15 )
LABEL_27:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 56), 0xFFFFFFFF) == 1 )
      IppCleanupForwardPathPrimitive(v10);
  }
  return NextHopFromForwardPathUnderLock;
}
