/*
 * XREFs of IppFlushNeighborSet @ 0x1C016244C
 * Callers:
 *     IppCreateAndInitializeNeighbor @ 0x1C00796D8 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C008D89C (IppIsCachedNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008D924 (IppDeleteNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C0162B00 (IppNeighborSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppFlushNeighborSet(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rbx
  __int64 v4; // r14
  unsigned int v5; // r12d
  unsigned int v6; // r8d
  __int32 v7; // esi
  __int32 v8; // edi
  unsigned int v9; // eax
  _RTL_DYNAMIC_HASH_TABLE *v10; // rbp
  __int64 result; // rax
  unsigned int v12; // edx
  unsigned int v14; // ecx
  unsigned int v15; // r15d
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v16; // rax
  char IsCachedNeighbor; // al
  __int64 v18; // rcx
  __int32 v19; // ecx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-88h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-70h] BYREF
  unsigned int v22; // [rsp+B0h] [rbp+8h]
  unsigned int v25; // [rsp+C8h] [rbp+20h]

  v3 = a1 + 312;
  v4 = *(_QWORD *)(a1 + 344);
  v5 = *(_DWORD *)(a1 + 312);
  v6 = *(_DWORD *)(a1 + 320);
  v7 = 0;
  *(_QWORD *)&Enumerator.BucketIndex = 0LL;
  v8 = 0;
  v9 = *(_DWORD *)(a1 + 316);
  v10 = (_RTL_DYNAMIC_HASH_TABLE *)(v4 + 16);
  v25 = v6;
  Enumerator.HashEntry.Linkage = 0LL;
  if ( v9 <= v5 )
    v5 = v9;
  result = *(unsigned int *)(a1 + 360);
  *(_OWORD *)&Enumerator.HashEntry.Signature = 0LL;
  v12 = *(_DWORD *)(v4 + 60);
  v14 = *(_DWORD *)(v4 + 56);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v15 = *(_DWORD *)(v4 + 36);
  v22 = v12;
  if ( v14 <= v15 )
    v15 = v14;
  if ( (result & 1) != 0 || v5 > v6 || v15 > v12 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v4, &LockHandle);
    while ( *(_DWORD *)(v4 + 8) )
      ;
    *(_DWORD *)(v3 + 48) &= ~1u;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 16), &Enumerator);
    v16 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v4 + 16), &Enumerator);
    if ( v16 )
    {
      do
      {
        IsCachedNeighbor = IppIsCachedNeighbor((__int64)&v16[-2].Linkage.Blink);
        if ( *(_QWORD *)(v18 + 8) == a1 )
        {
          if ( IsCachedNeighbor )
          {
            if ( *(_QWORD *)(v18 + 72) == v18 + 72 && (v15 > v22 || v5 > v25 && a2 - *(_DWORD *)(v18 + 28) > 0x3C) )
            {
              IppDeleteNeighbor(v18, 1);
            }
            else
            {
              ++v7;
              ++v8;
            }
          }
        }
        else
        {
          v19 = v8 + 1;
          if ( !IsCachedNeighbor )
            v19 = v8;
          v8 = v19;
        }
        v16 = RtlEnumerateEntryHashTable(v10, &Enumerator);
      }
      while ( v16 );
      v3 = a1 + 312;
    }
    RtlEndEnumerationHashTable(v10, &Enumerator);
    if ( a3 )
    {
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 22904LL);
      ++IppTimerProtocolTimersProcessed;
    }
    IppNeighborSetStartOrContinueTimer(v3, a2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    _InterlockedExchange((volatile __int32 *)(v3 + 4), v7);
    result = *(_QWORD *)(v3 + 32);
    _InterlockedExchange((volatile __int32 *)(result + 56), v8);
  }
  return result;
}
