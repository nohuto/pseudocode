/*
 * XREFs of IppNeighborSetTimeout @ 0x1C000F688
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C000E130 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C000E420 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppStartNeighborTimer @ 0x1C002F848 (IppStartNeighborTimer.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C00339B8 (IppDereferenceNeighbor.c)
 *     IppSendNeighborSolicitation @ 0x1C0033A20 (IppSendNeighborSolicitation.c)
 *     IppNeighborTimeout @ 0x1C0075544 (IppNeighborTimeout.c)
 *     IppIsCachedNeighbor @ 0x1C007FB18 (IppIsCachedNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C007FB9C (IppDeleteNeighbor.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     IppFlushDropQueue @ 0x1C00920F4 (IppFlushDropQueue.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C00921F8 (IppNeighborSetStartOrContinueTimer.c)
 *     IppNeighborReachableTicks @ 0x1C0093C18 (IppNeighborReachableTicks.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

__int64 __fastcall IppNeighborSetTimeout(__int64 *a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  _BYTE *v4; // r15
  __int64 v5; // r12
  __int64 *v8; // rbx
  __int64 v10; // r14
  unsigned int v11; // esi
  __int64 NextExpiredTimerWheelEntry; // rbx
  _BYTE *v13; // r14
  __int64 *v14; // rax
  __int64 v15; // rax
  __int64 *v16; // rsi
  __int32 v17; // r12d
  __int64 v18; // r14
  __int32 v19; // ebx
  unsigned int v20; // r8d
  unsigned int v21; // r10d
  _RTL_DYNAMIC_HASH_TABLE *v22; // r13
  unsigned int v23; // edx
  unsigned int v24; // ecx
  unsigned int v25; // r9d
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rbx
  unsigned int v30; // esi
  __int64 result; // rax
  __int64 *v32; // rax
  __int64 *v33; // rcx
  __int64 *v34; // rbx
  KIRQL v35; // al
  _QWORD *v36; // rdx
  KIRQL v37; // si
  __int64 v38; // rcx
  __int64 v39; // rax
  _BYTE *v40; // r14
  __int64 v41; // rcx
  int v42; // edx
  __int64 v43; // rax
  _QWORD *v44; // rcx
  _BYTE *PoolWithTagPriority; // rax
  __int64 *v46; // rbx
  __int64 v47; // rax
  _QWORD *v48; // r8
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v49; // rax
  unsigned int v50; // r14d
  unsigned int v51; // esi
  unsigned int v52; // r15d
  char IsCachedNeighbor; // al
  __int64 v54; // rdx
  __int64 v55; // rcx
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 *v58; // [rsp+20h] [rbp-E0h] BYREF
  __int64 *v59; // [rsp+28h] [rbp-D8h]
  char v60[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v61; // [rsp+34h] [rbp-CCh]
  unsigned int v62; // [rsp+38h] [rbp-C8h]
  unsigned int v63; // [rsp+3Ch] [rbp-C4h]
  unsigned int v64; // [rsp+40h] [rbp-C0h]
  unsigned int v65; // [rsp+44h] [rbp-BCh]
  unsigned int v66; // [rsp+48h] [rbp-B8h]
  _BYTE *v67; // [rsp+50h] [rbp-B0h]
  _BYTE *v68; // [rsp+58h] [rbp-A8h]
  __int64 v69; // [rsp+60h] [rbp-A0h]
  __int64 v70; // [rsp+68h] [rbp-98h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+70h] [rbp-90h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+98h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+B0h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE v75[80]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE P[80]; // [rsp+130h] [rbp+30h] BYREF

  v3 = *a1;
  v4 = P;
  v5 = 0LL;
  v61 = a2;
  v62 = 0;
  v67 = P;
  v8 = a1 + 48;
  v70 = *(_QWORD *)(v3 + 40);
  v68 = v75;
  _InterlockedIncrement((volatile signed __int32 *)a1 + 98);
  if ( !KeTestSpinLock((PKSPIN_LOCK)a1 + 48) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v8 + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v8, &v72);
    _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 36, &LockHandle);
  while ( *((_DWORD *)a1 + 74) )
    ;
  if ( a3 )
    *((_DWORD *)a1 + 111) = IppNeighborReachableTicks(*((unsigned int *)a1 + 110));
  v10 = a1[41];
  v59 = (__int64 *)&v58;
  v11 = 0;
  v58 = (__int64 *)&v58;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v10) )
    goto LABEL_10;
  if ( !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(v10, a2) )
    goto LABEL_10;
  NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v10);
  if ( !NextExpiredTimerWheelEntry )
    goto LABEL_10;
  do
  {
    *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
    if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
    {
      RtlCleanupTimerWheelEntry(v10, NextExpiredTimerWheelEntry, v60);
    }
    else
    {
      v43 = *(_QWORD *)NextExpiredTimerWheelEntry;
      if ( *(_QWORD *)(*(_QWORD *)NextExpiredTimerWheelEntry + 8LL) != NextExpiredTimerWheelEntry
        || (v44 = *(_QWORD **)(NextExpiredTimerWheelEntry + 8), *v44 != NextExpiredTimerWheelEntry) )
      {
        __fastfail(3u);
      }
      *v44 = v43;
      *(_QWORD *)(v43 + 8) = v44;
    }
    *(_QWORD *)NextExpiredTimerWheelEntry = 0LL;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = 0LL;
    *(_QWORD *)(NextExpiredTimerWheelEntry + 16) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, NextExpiredTimerWheelEntry, 0LL, 0LL);
    v32 = v59;
    if ( (__int64 **)*v59 != &v58 )
      __fastfail(3u);
    *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = v59;
    *(_QWORD *)NextExpiredTimerWheelEntry = &v58;
    ++v11;
    *v32 = NextExpiredTimerWheelEntry;
    v59 = (__int64 *)NextExpiredTimerWheelEntry;
    NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v10);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v11 )
  {
    *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 20912LL) += v11;
    IppTimerProtocolTimersProcessed += v11;
  }
  if ( v11 <= 0xA )
  {
LABEL_10:
    v13 = v75;
    goto LABEL_11;
  }
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 16LL * v11, 0x676E7049u, LowPoolPriority);
  v67 = PoolWithTagPriority;
  v4 = PoolWithTagPriority;
  if ( PoolWithTagPriority )
  {
    v13 = &PoolWithTagPriority[8 * v11];
    v68 = v13;
LABEL_11:
    while ( 1 )
    {
      v14 = v58;
      if ( v58 == (__int64 *)&v58 )
        break;
      if ( (__int64 **)v58[1] != &v58 || (v33 = (__int64 *)*v58, *(__int64 **)(*v58 + 8) != v58) )
        __fastfail(3u);
      v58 = (__int64 *)*v58;
      v33[1] = (__int64)&v58;
      v34 = v14 - 9;
      v35 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v36 = v34 + 23;
      v37 = v35;
      v38 = v34[23];
      if ( (__int64 *)v38 != v34 + 23 )
      {
        if ( *(_QWORD **)(v38 + 8) != v36 || (v48 = (_QWORD *)v34[24], (_QWORD *)*v48 != v36) )
          __fastfail(3u);
        *v48 = v38;
        *(_QWORD *)(v38 + 8) = v48;
        v34[24] = (__int64)(v34 + 23);
        *v36 = v36;
        IppDereferenceNeighbor(v34);
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v37);
      *(_QWORD *)&v4[8 * v5] = v34;
      v39 = IppNeighborTimeout(v34, a2);
      *(_QWORD *)&v13[8 * v5] = v39;
      if ( v39 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v4[8 * v5] + 4LL));
        v5 = (unsigned int)(v5 + 1);
        v62 = v5;
      }
    }
    goto LABEL_12;
  }
  while ( 1 )
  {
    v46 = v58;
    if ( v58 == (__int64 *)&v58 )
      break;
    if ( (__int64 **)v58[1] != &v58 || (v47 = *v58, *(__int64 **)(*v58 + 8) != v58) )
      __fastfail(3u);
    v58 = (__int64 *)*v58;
    *(_QWORD *)(v47 + 8) = &v58;
    *v46 = 0LL;
    v46[1] = 0LL;
    v46[2] = 0LL;
    RtlInitializeTimerWheelEntry(0LL, v46, 0LL, 0LL);
    IppStartNeighborTimer(a1 + 38, v46 - 9, a2, *((unsigned int *)a1 + 112));
  }
  v4 = P;
  v67 = P;
LABEL_12:
  v15 = a1[40];
  v16 = a1 + 38;
  a1[40] = 0LL;
  v17 = 0;
  v18 = a1[42];
  v19 = 0;
  v20 = *((_DWORD *)a1 + 76);
  v21 = *((_DWORD *)a1 + 78);
  v69 = v15;
  v22 = (_RTL_DYNAMIC_HASH_TABLE *)(v18 + 16);
  v23 = *(_DWORD *)(v18 + 36);
  v24 = *(_DWORD *)(v18 + 56);
  v25 = *(_DWORD *)(v18 + 60);
  if ( *((_DWORD *)a1 + 77) <= v20 )
    v20 = *((_DWORD *)a1 + 77);
  v26 = *((_DWORD *)a1 + 88);
  v63 = v21;
  if ( v24 <= v23 )
    v23 = v24;
  v66 = v25;
  v64 = v23;
  v65 = v20;
  if ( (v26 & 1) != 0 || v20 > v21 || v23 > v25 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v18, &v73);
    while ( *(_DWORD *)(v18 + 8) )
      ;
    *((_DWORD *)a1 + 88) &= ~1u;
    RtlInitEnumerationHashTable((PRTL_DYNAMIC_HASH_TABLE)(v18 + 16), &Enumerator);
    v49 = RtlEnumerateEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v18 + 16), &Enumerator);
    if ( !v49 )
    {
LABEL_82:
      RtlEndEnumerationHashTable(v22, &Enumerator);
      v56 = v61;
      v57 = *(_QWORD *)(*a1 + 40);
      ++IppTimerProtocolTimersProcessed;
      ++*(_DWORD *)(v57 + 20912);
      IppNeighborSetStartOrContinueTimer(v16, v56);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
      _InterlockedExchange((volatile __int32 *)v16 + 1, v17);
      _InterlockedExchange((volatile __int32 *)(v16[4] + 56), v19);
      goto LABEL_19;
    }
    v50 = v64;
    v51 = v65;
    v52 = v66;
    while ( 1 )
    {
      IsCachedNeighbor = IppIsCachedNeighbor(&v49[-2].Linkage.Blink);
      if ( *(__int64 **)(v55 + 8) != a1 )
        break;
      if ( IsCachedNeighbor )
      {
        if ( *(_QWORD *)(v55 + 72) != v55 + 72 || v50 <= v52 && (v51 <= v63 || v61 - *(_DWORD *)(v55 + 28) <= 0x3C) )
        {
          ++v17;
LABEL_79:
          ++v19;
          goto LABEL_80;
        }
        LOBYTE(v54) = 1;
        IppDeleteNeighbor(v55, v54);
      }
LABEL_80:
      v49 = RtlEnumerateEntryHashTable(v22, &Enumerator);
      if ( !v49 )
      {
        v4 = v67;
        v16 = a1 + 38;
        goto LABEL_82;
      }
    }
    if ( !IsCachedNeighbor )
      goto LABEL_80;
    goto LABEL_79;
  }
LABEL_19:
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  _InterlockedDecrement((volatile signed __int32 *)a1 + 98);
  v29 = 0LL;
  v30 = v62;
  if ( v62 )
  {
    v40 = v68;
    do
    {
      LOBYTE(v27) = 1;
      IppSendNeighborSolicitation(v27, *(_QWORD *)&v4[8 * v29], *(_QWORD *)&v40[8 * v29]);
      v41 = *(_QWORD *)&v4[8 * v29];
      v42 = *(_DWORD *)(v41 + 4);
      if ( v42 == 2 )
      {
        v42 = 2;
        if ( (*(_BYTE *)(v41 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v41 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v41 + 8) + 336LL) + 56LL));
          v42 = *(_DWORD *)(v41 + 4);
        }
      }
      if ( v42 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v41 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v41);
      IppDereferenceLocalAddress(*(_QWORD *)&v40[8 * v29]);
      v29 = (unsigned int)(v29 + 1);
    }
    while ( (unsigned int)v29 < v30 );
  }
  if ( v4 != P )
    ExFreePoolWithTag(v4, 0);
  result = v69;
  if ( v69 )
  {
    LOBYTE(v28) = 1;
    return IppFlushDropQueue(v70, v69, v28);
  }
  return result;
}
