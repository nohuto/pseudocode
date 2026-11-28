/*
 * XREFs of IppFlushNeighborSet @ 0x1C0157D64
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C0036D40 (IppFindNextHopAtDpc.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C008B8A4 (IppCreateAndInitializeNeighbor.c)
 * Callees:
 *     IppIsCachedNeighbor @ 0x1C007FB18 (IppIsCachedNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C007FB9C (IppDeleteNeighbor.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00921F8 (IppNeighborSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppFlushNeighborSet(__int64 a1, unsigned int a2, char a3)
{
  __int64 v3; // rbx
  __int32 v4; // esi
  __int64 v5; // rbp
  __int32 v6; // edi
  unsigned int v8; // r12d
  _RTL_DYNAMIC_HASH_TABLE *v9; // r14
  unsigned int v10; // r15d
  __int64 result; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rax
  char IsCachedNeighbor; // al
  __int64 v14; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-88h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+38h] [rbp-70h] BYREF
  unsigned int v17; // [rsp+B0h] [rbp+8h]
  unsigned int v20; // [rsp+C8h] [rbp+20h]

  v3 = a1 + 304;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 336);
  v6 = 0;
  v8 = *(_DWORD *)(a1 + 304);
  v9 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + 16);
  v10 = *(_DWORD *)(v5 + 36);
  if ( *(_DWORD *)(a1 + 308) <= v8 )
    v8 = *(_DWORD *)(a1 + 308);
  result = *(unsigned int *)(a1 + 352);
  if ( *(_DWORD *)(v5 + 56) <= v10 )
    v10 = *(_DWORD *)(v5 + 56);
  v20 = *(_DWORD *)(a1 + 312);
  v17 = *(_DWORD *)(v5 + 60);
  if ( (result & 1) == 0 && v8 <= *(_DWORD *)(a1 + 312) && v10 <= *(_DWORD *)(v5 + 60) )
    return result;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v5, &LockHandle);
  while ( *(_DWORD *)(v5 + 8) )
    ;
  *(_DWORD *)(v3 + 48) &= ~1u;
  RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 16), &Enumerator);
  v12 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v5 + 16), &Enumerator);
  if ( !v12 )
    goto LABEL_24;
  do
  {
    IsCachedNeighbor = IppIsCachedNeighbor((__int64)&v12[-2].Linkage.Blink);
    if ( *(_QWORD *)(v14 + 8) == a1 )
    {
      if ( !IsCachedNeighbor )
        goto LABEL_22;
      if ( *(_QWORD *)(v14 + 72) == v14 + 72 && (v10 > v17 || v8 > v20 && a2 - *(_DWORD *)(v14 + 28) > 0x3C) )
      {
        IppDeleteNeighbor(v14, 1);
        goto LABEL_22;
      }
      ++v4;
    }
    else if ( !IsCachedNeighbor )
    {
      goto LABEL_22;
    }
    ++v6;
LABEL_22:
    v12 = RtlEnumerateEntryHashTable(v9, &Enumerator);
  }
  while ( v12 );
  v3 = a1 + 304;
LABEL_24:
  RtlEndEnumerationHashTable(v9, &Enumerator);
  if ( a3 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20912LL);
    ++IppTimerProtocolTimersProcessed;
  }
  IppNeighborSetStartOrContinueTimer(v3, a2);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedExchange((volatile __int32 *)(v3 + 4), v4);
  result = *(_QWORD *)(v3 + 32);
  _InterlockedExchange((volatile __int32 *)(result + 56), v6);
  return result;
}
