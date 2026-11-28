/*
 * XREFs of TcpDeleteTcbWithSource @ 0x1C00D8C5C
 * Callers:
 *     TcpNlClientLocalAddressChange @ 0x1C00B20C0 (TcpNlClientLocalAddressChange.c)
 *     TcpNlClientTerminateConnection @ 0x1C014AB80 (TcpNlClientTerminateConnection.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001BAC0 (RtlAcquireScalableWriteLock.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     TcpSystemAbortTcb @ 0x1C013C2A4 (TcpSystemAbortTcb.c)
 */

void __fastcall TcpDeleteTcbWithSource(_LIST_ENTRY *a1, char a2, char a3)
{
  unsigned __int16 i; // si
  PRTL_DYNAMIC_HASH_TABLE *v7; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rax
  __int64 p_Blink; // rbx
  _LIST_ENTRY *Blink; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-50h] BYREF

  for ( i = 0; i < (unsigned __int16)PartitionCount; ++i )
  {
    v7 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 152 * i);
    RtlAcquireScalableWriteLock((__int64)*v7, &LockHandle);
    RtlInitEnumerationHashTable(v7[1], &Enumerator);
    while ( 1 )
    {
      v8 = RtlEnumerateEntryHashTable(v7[1], &Enumerator);
      if ( !v8 )
        break;
      p_Blink = (__int64)&v8[-2].Linkage.Blink;
      Blink = v8[-1].Linkage.Blink;
      if ( Blink->Flink == a1
        && (!a2 || (*(_DWORD *)(p_Blink + 692) & 0x40) == 0)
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
