/*
 * XREFs of IppFlushPaths @ 0x1C017C6E0
 * Callers:
 *     Ipv4SetAllPathParameters @ 0x1C00BAD00 (Ipv4SetAllPathParameters.c)
 *     Ipv6SetAllPathParameters @ 0x1C00BD3F0 (Ipv6SetAllPathParameters.c)
 *     IppProtocolFlushPaths @ 0x1C017E178 (IppProtocolFlushPaths.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C00402E8 (RtlAcquireScalableWriteLock.c)
 *     memcmp @ 0x1C00D44F0 (memcmp.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C017B728 (IppCleanupPathForReuse.c)
 *     IppUpdatePathMtu @ 0x1C017E8A8 (IppUpdatePathMtu.c)
 */

void __fastcall IppFlushPaths(__int64 a1, _LIST_ENTRY *a2, const void *a3, _LIST_ENTRY *a4, char a5)
{
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *v11; // rsi
  bool v12; // zf
  _LIST_ENTRY *v13; // rcx
  __int64 Flink_high; // rdx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v16; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-70h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int16 v19; // [rsp+A0h] [rbp+8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
  memset(&Enumerator, 0, sizeof(Enumerator));
  RtlAcquireScalableWriteLock(a1 + 768, &LockHandle);
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  while ( 1 )
  {
    v15 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
    v16 = v15;
    if ( !v15 )
      break;
    v9 = v15 - 2;
    if ( a5 )
    {
      Flink = v9[7].Linkage.Flink;
      if ( !Flink || LODWORD(Flink->Flink) != 1634496585 )
        continue;
    }
    if ( a2 )
    {
      v11 = v9->Linkage.Flink;
      if ( a2 != v9->Linkage.Flink->Blink || a3 && memcmp((const void *)v9->Signature, a3, v19) )
        continue;
      if ( a4 && a4 != v11 )
        continue;
    }
    if ( LODWORD(v9[3].Linkage.Blink) == 1 )
    {
      RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), v16, 0LL);
      v12 = LODWORD(v9[3].Linkage.Blink) == 0;
      HIDWORD(v9[3].Linkage.Blink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
      if ( v12 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v9[3].Linkage.Blink, 0xFFFFFFFF) == 1 )
      {
        IppCleanupPathForReuse((__int64)&v16[-2]);
        FsbFree(&v16[-2]);
      }
    }
    else
    {
      _InterlockedDecrement((volatile signed __int32 *)&v9[1]);
      v13 = v9[7].Linkage.Flink;
      if ( v13 && LODWORD(v13->Flink) == 1701736521 )
      {
        Flink_high = HIDWORD(v13[1].Flink[5].Flink);
      }
      else if ( !*(_BYTE *)(*(_QWORD *)(a1 + 40) + 17622LL) || (Flink_high = 0xFFFFLL, !v13) )
      {
        Flink_high = 1500LL;
      }
      IppUpdatePathMtu(&v16[-2], Flink_high);
    }
  }
  RtlEndEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1168), &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
