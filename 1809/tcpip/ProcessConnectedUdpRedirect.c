/*
 * XREFs of ProcessConnectedUdpRedirect @ 0x1C015139C
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C000EDB0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C009A690 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     INETADDR_ISEQUAL @ 0x1C0136204 (INETADDR_ISEQUAL.c)
 *     WfpHashtableIteratorGetNext @ 0x1C01752C8 (WfpHashtableIteratorGetNext.c)
 */

void __fastcall ProcessConnectedUdpRedirect(
        PKSPIN_LOCK *a1,
        __int16 a2,
        __int128 *a3,
        __int16 a4,
        __int64 a5,
        _DWORD *a6,
        _QWORD *a7)
{
  PKSPIN_LOCK v8; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+40h] [rbp-C8h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+48h] [rbp-C0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v15[128]; // [rsp+88h] [rbp-80h] BYREF

  INETADDR_SETSOCKADDR(a2, (__int64)v15, a3, *(_DWORD *)(a5 + 8), a4);
  *a6 = 0;
  v8 = *a1;
  KeAcquireInStackQueuedSpinLock(*a1, &LockHandle);
  while ( *((_DWORD *)v8 + 2) )
    ;
  v9 = (_RTL_DYNAMIC_HASH_TABLE *)(*a1)[87];
  RtlInitEnumerationHashTable(v9, &Enumerator);
  HashTable = v9;
  while ( (unsigned int)WfpHashtableIteratorGetNext(&HashTable, &v11) )
  {
    if ( INETADDR_ISEQUAL((__int64)v15, (__int16 *)(v11 - 16 + 200)) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v10 + 360));
      *a7 = v10;
      break;
    }
  }
  RtlEndEnumerationHashTable(HashTable, &Enumerator);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
