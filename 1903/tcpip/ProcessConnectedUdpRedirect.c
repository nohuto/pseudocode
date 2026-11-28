/*
 * XREFs of ProcessConnectedUdpRedirect @ 0x1C0152FCC
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1C001BAD0 (ProcessALEForTransportPacket.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     INETADDR_ISEQUAL @ 0x1C0138DAC (INETADDR_ISEQUAL.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0176D4C (WfpHashtableIteratorGetNext.c)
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
  PKSPIN_LOCK v11; // rbx
  _RTL_DYNAMIC_HASH_TABLE *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // [rsp+38h] [rbp-D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-C8h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable[6]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v17[128]; // [rsp+88h] [rbp-80h] BYREF

  memset(HashTable, 0, sizeof(HashTable));
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v17, 0, sizeof(v17));
  INETADDR_SETSOCKADDR(a2, (__int64)v17, a3, *(_DWORD *)(a5 + 8), a4);
  *a6 = 0;
  v11 = *a1;
  KeAcquireInStackQueuedSpinLock(*a1, &LockHandle);
  while ( *((_DWORD *)v11 + 2) )
    ;
  v12 = (_RTL_DYNAMIC_HASH_TABLE *)(*a1)[87];
  RtlInitEnumerationHashTable(v12, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
  HashTable[0] = v12;
  while ( (unsigned int)WfpHashtableIteratorGetNext(HashTable, &v14) )
  {
    if ( INETADDR_ISEQUAL((__int64)v17, (__int16 *)(v14 - 16 + 200)) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 360));
      *a7 = v13;
      break;
    }
  }
  RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
