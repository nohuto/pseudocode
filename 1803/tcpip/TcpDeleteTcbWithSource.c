/*
 * XREFs of TcpDeleteTcbWithSource @ 0x1C00F3EE0
 * Callers:
 *     TcpNlClientLocalAddressChange @ 0x1C00809B0 (TcpNlClientLocalAddressChange.c)
 *     TcpNlClientTerminateConnection @ 0x1C0110EE0 (TcpNlClientTerminateConnection.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0079010 (RtlAcquireScalableWriteLock.c)
 *     TcpSystemAbortTcb @ 0x1C00F85C0 (TcpSystemAbortTcb.c)
 */

void __fastcall TcpDeleteTcbWithSource(_LIST_ENTRY *a1, char a2, char a3)
{
  unsigned __int16 i; // si
  PRTL_DYNAMIC_HASH_TABLE *v7; // rdi
  __int64 p_Blink; // rbx
  _LIST_ENTRY *Blink; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  for ( i = 0; i < (unsigned __int16)PartitionCount; ++i )
  {
    v7 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * i);
    RtlAcquireScalableWriteLock((__int64)*v7, &LockHandle);
    RtlInitEnumerationHashTable(v7[1], &Enumerator);
    while ( 1 )
    {
      v10 = RtlEnumerateEntryHashTable(v7[1], &Enumerator);
      if ( !v10 )
        break;
      p_Blink = (__int64)&v10[-2].Linkage.Blink;
      Blink = v10[-1].Linkage.Blink;
      if ( Blink->Flink == a1
        && (!a2 || (*(_DWORD *)(p_Blink + 620) & 0x80u) == 0)
        && (!a3 || (BYTE1(Blink[2].Blink) & 4) == 0) )
      {
        _InterlockedAdd((volatile signed __int32 *)(p_Blink + 104), 1u);
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        TcpSystemAbortTcb((PKSPIN_LOCK)p_Blink);
        RtlAcquireScalableWriteLock((__int64)*v7, &LockHandle);
        TcpDereferenceTcb(p_Blink);
      }
    }
    RtlEndEnumerationHashTable(v7[1], &Enumerator);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
