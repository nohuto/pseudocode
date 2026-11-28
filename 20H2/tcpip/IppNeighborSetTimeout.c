/*
 * XREFs of IppNeighborSetTimeout @ 0x1C0076D64
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C00762A0 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C00765B0 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppNeighborTimeout @ 0x1C003A894 (IppNeighborTimeout.c)
 *     IppDereferenceLocalAddress @ 0x1C007480C (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C0077168 (IppDereferenceNeighbor.c)
 *     IppSendNeighborSolicitation @ 0x1C00771D0 (IppSendNeighborSolicitation.c)
 *     IppIsCachedNeighbor @ 0x1C008D89C (IppIsCachedNeighbor.c)
 *     IppDeleteNeighbor @ 0x1C008D924 (IppDeleteNeighbor.c)
 *     IppStartNeighborTimer @ 0x1C0095C9C (IppStartNeighborTimer.c)
 *     IppNeighborReachableTicks @ 0x1C00A448C (IppNeighborReachableTicks.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     memset @ 0x1C00A86C0 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C00FB1C4 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppFlushDropQueue @ 0x1C01623C0 (IppFlushDropQueue.c)
 *     IppNeighborSetStartOrContinueTimer @ 0x1C0162B00 (IppNeighborSetStartOrContinueTimer.c)
 */

__int64 __fastcall IppNeighborSetTimeout(__int64 *a1, unsigned int a2, char a3)
{
  __int64 v3; // rax
  __int64 v4; // r13
  _BYTE *v7; // r14
  __int64 *v8; // r12
  __int64 v9; // r15
  unsigned int v10; // edi
  __int64 NextExpiredTimerWheelEntry; // rbx
  __int64 *v12; // rax
  __int64 v13; // rax
  __int64 *v14; // rdi
  __int64 v15; // r15
  unsigned int v16; // r8d
  __int32 v17; // r13d
  unsigned int v18; // r10d
  __int32 v19; // ebx
  unsigned int v20; // ecx
  unsigned int v21; // r9d
  int v22; // eax
  unsigned int v23; // edx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 result; // rax
  __int64 *v28; // rax
  __int64 *v29; // rcx
  __int64 v30; // rbx
  KIRQL v31; // al
  _QWORD *v32; // rdx
  KIRQL v33; // di
  __int64 v34; // rcx
  unsigned int v35; // edx
  __int64 v36; // rax
  __int64 v37; // rdi
  __int64 v38; // rbx
  __int64 v39; // rax
  _QWORD *v40; // rcx
  _BYTE *PoolWithTagPriority; // rax
  __int64 v42; // r8
  __int64 *v43; // rbx
  __int64 *v44; // rax
  _QWORD *v45; // r8
  _RTL_DYNAMIC_HASH_TABLE *v46; // r15
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v47; // rax
  unsigned int v48; // edi
  unsigned int v49; // r12d
  unsigned int v50; // r14d
  char IsCachedNeighbor; // al
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int32 v54; // ecx
  __int64 v55; // rdx
  __int64 v56; // rcx
  char v57[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v58; // [rsp+24h] [rbp-DCh]
  __int64 *v59; // [rsp+28h] [rbp-D8h] BYREF
  __int64 *v60; // [rsp+30h] [rbp-D0h]
  unsigned int v61; // [rsp+38h] [rbp-C8h]
  unsigned int v62; // [rsp+3Ch] [rbp-C4h]
  unsigned int v63; // [rsp+40h] [rbp-C0h]
  unsigned int v64; // [rsp+44h] [rbp-BCh]
  unsigned int v65; // [rsp+48h] [rbp-B8h]
  _BYTE *v66; // [rsp+50h] [rbp-B0h]
  __int64 *v67; // [rsp+58h] [rbp-A8h]
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+60h] [rbp-A0h]
  __int64 v69; // [rsp+68h] [rbp-98h]
  __int64 v70; // [rsp+70h] [rbp-90h]
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+78h] [rbp-88h] BYREF
  struct _KLOCK_QUEUE_HANDLE v72; // [rsp+A0h] [rbp-60h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE P[80]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v76[80]; // [rsp+140h] [rbp+40h] BYREF

  v3 = *a1;
  v4 = 0LL;
  v58 = a2;
  v61 = 0;
  v70 = *(_QWORD *)(v3 + 40);
  memset(P, 0, sizeof(P));
  v7 = P;
  v66 = P;
  memset(v76, 0, sizeof(v76));
  v8 = (__int64 *)v76;
  v67 = (__int64 *)v76;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(&v72, 0, sizeof(v72));
  _InterlockedIncrement((volatile signed __int32 *)a1 + 100);
  if ( !KeTestSpinLock((PKSPIN_LOCK)a1 + 49) )
  {
    _InterlockedDecrement((volatile signed __int32 *)a1 + 100);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 49, &v72);
    _InterlockedIncrement((volatile signed __int32 *)a1 + 100);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v72);
  }
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 37, &LockHandle);
  while ( *((_DWORD *)a1 + 76) )
    ;
  if ( a3 )
    *((_DWORD *)a1 + 113) = IppNeighborReachableTicks(*((unsigned int *)a1 + 112));
  v9 = a1[42];
  v60 = (__int64 *)&v59;
  v10 = 0;
  v59 = (__int64 *)&v59;
  if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v9)
    && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v9, v58)
    && (NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v9)) != 0 )
  {
    do
    {
      v57[0] = 0;
      *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
      if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
      {
        RtlCleanupTimerWheelEntry(v9, NextExpiredTimerWheelEntry, v57);
      }
      else
      {
        v39 = *(_QWORD *)NextExpiredTimerWheelEntry;
        if ( *(_QWORD *)(*(_QWORD *)NextExpiredTimerWheelEntry + 8LL) != NextExpiredTimerWheelEntry
          || (v40 = *(_QWORD **)(NextExpiredTimerWheelEntry + 8), *v40 != NextExpiredTimerWheelEntry) )
        {
LABEL_55:
          __fastfail(3u);
        }
        *v40 = v39;
        *(_QWORD *)(v39 + 8) = v40;
      }
      *(_OWORD *)NextExpiredTimerWheelEntry = 0LL;
      *(_QWORD *)(NextExpiredTimerWheelEntry + 16) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, NextExpiredTimerWheelEntry, 0LL, 0LL);
      v28 = v60;
      if ( (__int64 **)*v60 != &v59 )
        goto LABEL_55;
      *(_QWORD *)(NextExpiredTimerWheelEntry + 8) = v60;
      *(_QWORD *)NextExpiredTimerWheelEntry = &v59;
      ++v10;
      *v28 = NextExpiredTimerWheelEntry;
      v60 = (__int64 *)NextExpiredTimerWheelEntry;
      NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v9);
    }
    while ( NextExpiredTimerWheelEntry );
    if ( v10 )
    {
      *(_DWORD *)(*(_QWORD *)(*a1 + 40) + 22904LL) += v10;
      IppTimerProtocolTimersProcessed += v10;
    }
    if ( v10 <= 0xA )
      goto LABEL_10;
    PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 16LL * v10, 0x676E7049u, LowPoolPriority);
    v66 = PoolWithTagPriority;
    v7 = PoolWithTagPriority;
    if ( PoolWithTagPriority )
    {
      v8 = (__int64 *)&PoolWithTagPriority[8 * v10];
      v67 = v8;
      goto LABEL_10;
    }
    if ( dword_1C0200D24 == 1 && (byte_1C0208D83 & 8) != 0 )
      McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v42, L"neighbor (IPNG)");
    while ( 1 )
    {
      v43 = v59;
      if ( v59 == (__int64 *)&v59 )
        break;
      if ( (__int64 **)v59[1] != &v59 )
        goto LABEL_55;
      v44 = (__int64 *)*v59;
      if ( *(__int64 **)(*v59 + 8) != v59 )
        goto LABEL_55;
      v59 = (__int64 *)*v59;
      v44[1] = (__int64)&v59;
      *(_OWORD *)v43 = 0LL;
      v43[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v43, 0LL, 0LL);
      IppStartNeighborTimer(a1 + 39, v43 - 9, v58, *((unsigned int *)a1 + 114));
    }
    v7 = P;
    v66 = P;
  }
  else
  {
LABEL_10:
    while ( 1 )
    {
      v12 = v59;
      if ( v59 == (__int64 *)&v59 )
        break;
      if ( (__int64 **)v59[1] != &v59 )
        goto LABEL_55;
      v29 = (__int64 *)*v59;
      if ( *(__int64 **)(*v59 + 8) != v59 )
        goto LABEL_55;
      v59 = (__int64 *)*v59;
      v29[1] = (__int64)&v59;
      v30 = (__int64)(v12 - 9);
      v31 = KeAcquireSpinLockRaiseToDpc(&IppNSWorkItemLock);
      v32 = (_QWORD *)(v30 + 120);
      v33 = v31;
      v34 = *(_QWORD *)(v30 + 120);
      if ( v34 != v30 + 120 )
      {
        if ( *(_QWORD **)(v34 + 8) != v32 )
          goto LABEL_55;
        v45 = *(_QWORD **)(v30 + 128);
        if ( (_QWORD *)*v45 != v32 )
          goto LABEL_55;
        *v45 = v34;
        *(_QWORD *)(v34 + 8) = v45;
        *(_QWORD *)(v30 + 128) = v30 + 120;
        *v32 = v32;
        IppDereferenceNeighbor(v30);
      }
      KeReleaseSpinLock(&IppNSWorkItemLock, v33);
      v35 = v58;
      *(_QWORD *)&v7[8 * v4] = v30;
      v36 = IppNeighborTimeout(v30, v35);
      v8[v4] = v36;
      if ( v36 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)&v7[8 * v4] + 4LL));
        v4 = (unsigned int)(v4 + 1);
        v61 = v4;
      }
    }
  }
  v13 = a1[41];
  v14 = a1 + 39;
  a1[41] = 0LL;
  v15 = a1[43];
  v16 = *((_DWORD *)a1 + 78);
  v17 = 0;
  v18 = *((_DWORD *)a1 + 80);
  v19 = 0;
  v69 = v13;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v65 = v18;
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(v15 + 16);
  v20 = *(_DWORD *)(v15 + 56);
  if ( *((_DWORD *)a1 + 79) <= v16 )
    v16 = *((_DWORD *)a1 + 79);
  v21 = *(_DWORD *)(v15 + 60);
  v22 = *((_DWORD *)a1 + 90);
  memset(&v73, 0, sizeof(v73));
  v23 = *(_DWORD *)(v15 + 36);
  v64 = v21;
  if ( v20 <= v23 )
    v23 = v20;
  v63 = v16;
  v62 = v23;
  if ( (v22 & 1) != 0 || v16 > v18 || v23 > v21 )
  {
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v15, &v73);
    while ( *(_DWORD *)(v15 + 8) )
      ;
    v46 = HashTable;
    *((_DWORD *)a1 + 90) &= ~1u;
    RtlInitEnumerationHashTable(v46, &Enumerator);
    v47 = RtlEnumerateEntryHashTable(v46, &Enumerator);
    if ( v47 )
    {
      v48 = v62;
      v49 = v63;
      v50 = v64;
      do
      {
        IsCachedNeighbor = IppIsCachedNeighbor(&v47[-2].Linkage.Blink);
        if ( *(__int64 **)(v53 + 8) == a1 )
        {
          if ( IsCachedNeighbor )
          {
            if ( *(_QWORD *)(v53 + 72) == v53 + 72 && (v48 > v50 || v49 > v65 && v58 - *(_DWORD *)(v53 + 28) > 0x3C) )
            {
              LOBYTE(v52) = 1;
              IppDeleteNeighbor(v53, v52);
            }
            else
            {
              ++v17;
              ++v19;
            }
          }
        }
        else
        {
          v54 = v19 + 1;
          if ( !IsCachedNeighbor )
            v54 = v19;
          v19 = v54;
        }
        v47 = RtlEnumerateEntryHashTable(v46, &Enumerator);
      }
      while ( v47 );
      v7 = v66;
      v14 = a1 + 39;
      v8 = v67;
    }
    RtlEndEnumerationHashTable(v46, &Enumerator);
    v55 = v58;
    v56 = *(_QWORD *)(*a1 + 40);
    ++IppTimerProtocolTimersProcessed;
    ++*(_DWORD *)(v56 + 22904);
    IppNeighborSetStartOrContinueTimer(v14, v55);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
    _InterlockedExchange((volatile __int32 *)v14 + 1, v17);
    _InterlockedExchange((volatile __int32 *)(v14[4] + 56), v19);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  v26 = v61;
  _InterlockedDecrement((volatile signed __int32 *)a1 + 100);
  if ( (_DWORD)v26 )
  {
    v37 = v26;
    v38 = v7 - (_BYTE *)v8;
    do
    {
      LOBYTE(v24) = 1;
      IppSendNeighborSolicitation(v24, *(__int64 *)((char *)v8 + v38), *v8);
      IppDereferenceNeighbor(*(__int64 *)((char *)v8 + v38));
      IppDereferenceLocalAddress(*v8++);
      --v37;
    }
    while ( v37 );
  }
  if ( v7 != P )
    ExFreePoolWithTag(v7, 0);
  result = v69;
  if ( v69 )
  {
    LOBYTE(v25) = 1;
    return IppFlushDropQueue(v70, v69, v25);
  }
  return result;
}
