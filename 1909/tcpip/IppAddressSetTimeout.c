/*
 * XREFs of IppAddressSetTimeout @ 0x1C0056C90
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C00566D0 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0056990 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C002143C (IppHandleAddressLifetimeTimeout.c)
 *     CarAcquireCacheAwareReference @ 0x1C0064B44 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalAddress @ 0x1C007D9DC (IppDereferenceLocalAddress.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C0094E04 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C0094EE4 (IppSendDadSolicitation.c)
 *     IppDadComplete @ 0x1C0096F28 (IppDadComplete.c)
 *     IppInterfaceDadEnabled @ 0x1C009A42C (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C009A450 (IppStartUnicastAddressTimer.c)
 *     TtStopTimer @ 0x1C009BDAC (TtStopTimer.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 */

void __fastcall IppAddressSetTimeout(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r14d
  __int64 v3; // rbx
  __int64 *v6; // r12
  unsigned int v7; // r13d
  __int64 v8; // rsi
  __int64 *v9; // rdx
  _QWORD *v10; // rsi
  __int64 ***NextExpiredTimerWheelEntry; // rbx
  _QWORD *v12; // rax
  __int64 **v13; // rsi
  __int64 v14; // rbx
  __int64 *v15; // rax
  __int64 v16; // rbx
  __int64 v17; // r8
  __int64 v18; // r9
  __int16 v19; // ax
  __int16 v20; // ax
  __int64 v21; // r15
  __int64 v22; // rbx
  __int64 *v23; // rax
  __int64 v24; // r8
  __int64 v25; // r9
  __int16 v26; // ax
  __int16 v27; // ax
  __int64 v28; // rsi
  __int64 v29; // rbx
  PVOID v30; // rsi
  __int64 *PoolWithTag; // rax
  __int64 *v32; // rbx
  __int64 *v33; // rax
  unsigned int v34; // [rsp+20h] [rbp-E0h]
  __int64 *v35; // [rsp+28h] [rbp-D8h] BYREF
  __int64 **v36; // [rsp+30h] [rbp-D0h]
  unsigned int v37; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+40h] [rbp-C0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v40[80]; // [rsp+60h] [rbp-A0h] BYREF
  char v41; // [rsp+B0h] [rbp-50h] BYREF

  v2 = 0;
  P = v40;
  v3 = a1 + 384;
  v34 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v35 = 0LL;
  v36 = 0LL;
  v6 = (__int64 *)&v41;
  v7 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v8 = *(_QWORD *)(a1 + 704);
  v36 = &v35;
  v37 = 0;
  v35 = (__int64 *)&v35;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v8) )
    goto LABEL_4;
  if ( !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(v8, a2) )
    goto LABEL_4;
  NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v8);
  if ( !NextExpiredTimerWheelEntry )
    goto LABEL_4;
  do
  {
    TtStopTimer(v8);
    v12 = v36;
    if ( *v36 != (__int64 *)&v35 )
LABEL_54:
      __fastfail(3u);
    NextExpiredTimerWheelEntry[1] = v36;
    *NextExpiredTimerWheelEntry = &v35;
    ++v2;
    *v12 = NextExpiredTimerWheelEntry;
    v36 = (__int64 **)NextExpiredTimerWheelEntry;
    v37 = v2;
    NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v8);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v2 <= 0xA
    || (P = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v2, 0x676E7049u),
        v30 = P,
        PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v2, 0x676E7049u),
        (v6 = PoolWithTag, v30) && PoolWithTag) )
  {
LABEL_4:
    v9 = v35;
    if ( v35 != (__int64 *)&v35 )
    {
      do
      {
        v13 = (__int64 **)*v9;
        v14 = (__int64)(v9 - 14);
        if ( *((_BYTE *)v9 - 52) == 36 )
        {
          if ( v13[1] != v9 )
            goto LABEL_54;
          v23 = (__int64 *)v9[1];
          if ( (__int64 *)*v23 != v9 )
            goto LABEL_54;
          *v23 = (__int64)v13;
          v13[1] = v23;
          *v9 = 0LL;
          v9[1] = 0LL;
          v9[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v9, 0LL, 0LL);
          v26 = *(_WORD *)(v14 + 136);
          if ( v26 )
          {
            v27 = v26 - 1;
            *(_WORD *)(v14 + 136) = v27;
            if ( v27 )
            {
              *((_QWORD *)P + v34) = v14;
              CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1LL, v24, v25);
              IppStartUnicastAddressTimer(a1, v14, a2);
              ++v34;
            }
            else
            {
              v6[v7] = v14;
              *(_DWORD *)(a1 + 496) = 0;
              CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1LL, v24, v25);
              IppDadComplete(v14, a2, 3LL);
              ++v7;
            }
          }
          else
          {
            IppHandleAddressLifetimeTimeout(v14, a2);
          }
        }
        v9 = (__int64 *)v13;
      }
      while ( v13 != &v35 );
      v9 = v35;
    }
    v10 = P;
    while ( v9 != (__int64 *)&v35 )
    {
      if ( (__int64 **)v9[1] != &v35 )
        goto LABEL_54;
      v15 = (__int64 *)*v9;
      if ( *(__int64 **)(*v9 + 8) != v9 )
        goto LABEL_54;
      v35 = (__int64 *)*v9;
      v15[1] = (__int64)&v35;
      v16 = (__int64)(v9 - 14);
      *v9 = 0LL;
      v9[1] = 0LL;
      v9[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v9, 0LL, 0LL);
      v19 = *(_WORD *)(v16 + 136);
      if ( v19 )
      {
        v20 = v19 - 1;
        *(_WORD *)(v16 + 136) = v20;
        if ( v20 )
        {
          v10[v34] = v16;
          CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 32), 1LL, v17, v18);
          IppStartUnicastAddressTimer(a1, v16, a2);
          ++v34;
        }
        else
        {
          v6[v7] = v16;
          *(_DWORD *)(a1 + 496) = 0;
          CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 32), 1LL, v17, v18);
          IppDadComplete(v16, a2, 3LL);
          ++v7;
        }
      }
      else
      {
        IppHandleAddressLifetimeTimeout(v16, a2);
      }
      v9 = v35;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v34 )
    {
      v21 = v34;
      do
      {
        v22 = *v10;
        IppSendDadSolicitation(*v10);
        IppDereferenceLocalAddress(v22);
        ++v10;
        --v21;
      }
      while ( v21 );
      v2 = v37;
    }
    if ( v7 )
    {
      v28 = v7;
      do
      {
        v29 = *v6;
        if ( (unsigned __int8)IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 403) & 2) != 0 )
          IppSendUnsolicitedNeighborAdvertisement(v29);
        IppDereferenceLocalAddress(v29);
        ++v6;
        --v28;
      }
      while ( v28 );
      v2 = v37;
    }
    if ( P != v40 )
      ExFreePoolWithTag(P, 0);
  }
  else
  {
    while ( 1 )
    {
      v32 = v35;
      if ( v35 == (__int64 *)&v35 )
        break;
      if ( (__int64 **)v35[1] != &v35 )
        goto LABEL_54;
      v33 = (__int64 *)*v35;
      if ( *(__int64 **)(*v35 + 8) != v35 )
        goto LABEL_54;
      v35 = (__int64 *)*v35;
      v33[1] = (__int64)&v35;
      *v32 = 0LL;
      v32[1] = 0LL;
      v32[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v32, 0LL, 0LL);
      IppStartUnicastAddressTimer(a1, v32 - 14, a2);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( v2 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20792LL) += v2;
    IppTimerProtocolTimersProcessed += v2;
  }
}
