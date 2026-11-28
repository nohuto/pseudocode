/*
 * XREFs of IppFlushNeighborSet @ 0x1C018507C
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0077050 (IppFindNextHopAtDpc.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0094DC4 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C0094C4C (IppIsCachedNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00951E8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppDeleteNeighbor @ 0x1C0095554 (IppDeleteNeighbor.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall IppFlushNeighborSet(_QWORD *a1, unsigned int a2, char a3)
{
  __int64 v3; // rbx
  __int64 v4; // r14
  _RTL_DYNAMIC_HASH_TABLE *v6; // rbp
  unsigned int v7; // ecx
  unsigned int v8; // edx
  __int32 v9; // esi
  __int32 v10; // edi
  unsigned int v11; // r12d
  unsigned int v12; // r8d
  __int64 result; // rax
  unsigned int v14; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v15; // rax
  char IsCachedNeighbor; // al
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int32 v20; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-88h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-70h] BYREF
  unsigned int v23; // [rsp+B0h] [rbp+8h]
  unsigned int v26; // [rsp+C8h] [rbp+20h]

  v3 = (__int64)(a1 + 38);
  v4 = a1[42];
  v6 = (_RTL_DYNAMIC_HASH_TABLE *)(v4 + 16);
  memset(&Enumerator, 0, sizeof(Enumerator));
  v7 = *(_DWORD *)(v4 + 56);
  v8 = *(_DWORD *)(v4 + 60);
  v9 = 0;
  v10 = 0;
  v11 = *(_DWORD *)v3;
  v12 = *(_DWORD *)(v3 + 8);
  if ( *(_DWORD *)(v3 + 4) <= *(_DWORD *)v3 )
    v11 = *(_DWORD *)(v3 + 4);
  memset(&LockHandle, 0, sizeof(LockHandle));
  result = *(unsigned int *)(v3 + 48);
  v14 = *(_DWORD *)(v4 + 36);
  v26 = v12;
  if ( v7 <= v14 )
    v14 = v7;
  v23 = v8;
  if ( (result & 1) != 0 || v11 > v12 || v14 > v8 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
      ;
    *(_DWORD *)(v3 + 48) &= ~1u;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 16), &Enumerator);
    v15 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 16), &Enumerator);
    if ( v15 )
    {
      do
      {
        IsCachedNeighbor = IppIsCachedNeighbor((__int64)&v15[-2].Linkage.Blink);
        if ( *(_QWORD **)(v17 + 8) == a1 )
        {
          if ( IsCachedNeighbor )
          {
            if ( *(_QWORD *)(v17 + 72) == v17 + 72 && (v14 > v23 || v11 > v26 && a2 - *(_DWORD *)(v17 + 28) > 0x3C) )
            {
              IppDeleteNeighbor(v17, 1, v18, v19);
            }
            else
            {
              ++v9;
              ++v10;
            }
          }
        }
        else
        {
          v20 = v10 + 1;
          if ( !IsCachedNeighbor )
            v20 = v10;
          v10 = v20;
        }
        v15 = RtlEnumerateEntryHashTable(v6, &Enumerator);
      }
      while ( v15 );
      v3 = (__int64)(a1 + 38);
    }
    RtlEndEnumerationHashTable(v6, &Enumerator);
    if ( a3 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*a1 + 40LL) + 20800LL);
      ++IppTimerProtocolTimersProcessed;
    }
    IppNeighborSetStartOrContinueTimer(v3, a2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    _InterlockedExchange((volatile __int32 *)(v3 + 4), v9);
    result = *(_QWORD *)(v3 + 32);
    _InterlockedExchange((volatile __int32 *)(result + 56), v10);
  }
  return result;
}
