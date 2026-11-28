/*
 * XREFs of TcpDeleteTcbWithSource @ 0x1C00C97F0
 * Callers:
 *     TcpNlClientLocalAddressChange @ 0x1C0092C20 (TcpNlClientLocalAddressChange.c)
 *     TcpNlClientTerminateConnection @ 0x1C014DE10 (TcpNlClientTerminateConnection.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     TcpSystemAbortTcb @ 0x1C013EE74 (TcpSystemAbortTcb.c)
 */

void __fastcall TcpDeleteTcbWithSource(_LIST_ENTRY *a1, char a2, char a3)
{
  unsigned __int16 v6; // si
  PRTL_DYNAMIC_HASH_TABLE *v7; // rbx
  PKSPIN_LOCK v8; // rdi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v9; // rax
  __int64 p_Blink; // rdi
  _LIST_ENTRY *Blink; // rcx
  PKSPIN_LOCK v12; // r14
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-40h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-28h] BYREF

  memset(&Enumerator, 0, sizeof(Enumerator));
  v6 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( PartitionCount )
  {
    do
    {
      v7 = (PRTL_DYNAMIC_HASH_TABLE *)((char *)PartitionTable + 192 * v6);
      v8 = (PKSPIN_LOCK)*v7;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v7)->Flags, &LockHandle);
      while ( *((_DWORD *)v8 + 2) )
        ;
      RtlInitEnumerationHashTable(v7[1], &Enumerator);
      while ( 1 )
      {
        v9 = RtlEnumerateEntryHashTable(v7[1], &Enumerator);
        if ( !v9 )
          break;
        p_Blink = (__int64)&v9[-2].Linkage.Blink;
        Blink = v9[-1].Linkage.Blink;
        if ( Blink->Flink == a1
          && (!a2 || (*(_DWORD *)(p_Blink + 644) & 0x40) == 0)
          && (!a3 || (BYTE1(Blink[2].Blink) & 4) == 0) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(p_Blink + 104));
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          TcpSystemAbortTcb((PKSPIN_LOCK)p_Blink);
          v12 = (PKSPIN_LOCK)*v7;
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&(*v7)->Flags, &LockHandle);
          while ( *((_DWORD *)v12 + 2) )
            ;
          TcpDereferenceTcb(p_Blink);
        }
      }
      RtlEndEnumerationHashTable(v7[1], &Enumerator);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      ++v6;
    }
    while ( v6 < (unsigned __int16)PartitionCount );
  }
}
