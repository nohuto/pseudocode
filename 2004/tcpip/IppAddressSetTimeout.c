/*
 * XREFs of IppAddressSetTimeout @ 0x1C0057AF0
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C0057500 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0057810 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041914 (IppHandleAddressLifetimeTimeout.c)
 *     IppStartUnicastAddressTimer @ 0x1C0042DC4 (IppStartUnicastAddressTimer.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     CarAcquireCacheAwareReference @ 0x1C007C648 (CarAcquireCacheAwareReference.c)
 *     IppDadComplete @ 0x1C0085BA4 (IppDadComplete.c)
 *     IppInterfaceDadEnabled @ 0x1C00865B8 (IppInterfaceDadEnabled.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C00876C8 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C00877A8 (IppSendDadSolicitation.c)
 *     TtStopTimer @ 0x1C00906BC (TtStopTimer.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

void __fastcall IppAddressSetTimeout(__int64 a1, unsigned int a2)
{
  unsigned int v4; // r14d
  unsigned int v5; // r12d
  __int64 *v6; // r13
  __int64 v7; // rdi
  __int64 *v8; // rdx
  __int64 *v9; // rdi
  __int64 ***NextExpiredTimerWheelEntry; // rbx
  _QWORD *v11; // rax
  __int64 *v12; // rax
  __int64 v13; // rbx
  __int16 v14; // ax
  __int16 v15; // ax
  __int64 **v16; // rdi
  __int64 v17; // rbx
  __int64 v18; // r15
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 *v22; // rax
  __int16 v23; // ax
  __int16 v24; // ax
  PVOID v25; // rdi
  __int64 *PoolWithTag; // rax
  __int64 *v27; // rbx
  __int64 *v28; // rax
  unsigned int v29; // [rsp+20h] [rbp-E0h]
  __int64 *v30; // [rsp+28h] [rbp-D8h] BYREF
  __int64 **v31; // [rsp+30h] [rbp-D0h]
  unsigned int v32; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+40h] [rbp-C0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v35[80]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v36[80]; // [rsp+B0h] [rbp-50h] BYREF

  memset(v35, 0, sizeof(v35));
  P = v35;
  v4 = 0;
  v29 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  memset(v36, 0, sizeof(v36));
  v5 = 0;
  v6 = (__int64 *)v36;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 392), &LockHandle);
  while ( *(_DWORD *)(a1 + 400) )
    ;
  v7 = *(_QWORD *)(a1 + 712);
  v31 = &v30;
  v32 = 0;
  v30 = (__int64 *)&v30;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v7) )
    goto LABEL_4;
  if ( !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(v7, a2) )
    goto LABEL_4;
  NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v7);
  if ( !NextExpiredTimerWheelEntry )
    goto LABEL_4;
  do
  {
    TtStopTimer(v7, NextExpiredTimerWheelEntry);
    v11 = v31;
    if ( *v31 != (__int64 *)&v30 )
LABEL_54:
      __fastfail(3u);
    NextExpiredTimerWheelEntry[1] = v31;
    *NextExpiredTimerWheelEntry = &v30;
    ++v4;
    *v11 = NextExpiredTimerWheelEntry;
    v31 = (__int64 **)NextExpiredTimerWheelEntry;
    v32 = v4;
    NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v7);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v4 <= 0xA
    || (P = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v4, 0x676E7049u),
        v25 = P,
        PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v4, 0x676E7049u),
        (v6 = PoolWithTag, v25) && PoolWithTag) )
  {
LABEL_4:
    v8 = v30;
    if ( v30 != (__int64 *)&v30 )
    {
      do
      {
        v16 = (__int64 **)*v8;
        v17 = (__int64)(v8 - 14);
        if ( *((_BYTE *)v8 - 52) == 36 )
        {
          if ( v16[1] != v8 )
            goto LABEL_54;
          v22 = (__int64 *)v8[1];
          if ( (__int64 *)*v22 != v8 )
            goto LABEL_54;
          *v22 = (__int64)v16;
          v16[1] = v22;
          *(_OWORD *)v8 = 0LL;
          v8[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
          v23 = *(_WORD *)(v17 + 136);
          if ( v23 )
          {
            v24 = v23 - 1;
            *(_WORD *)(v17 + 136) = v24;
            if ( v24 )
            {
              *((_QWORD *)P + v29) = v17;
              CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1LL);
              IppStartUnicastAddressTimer(a1, v17, a2, *(_DWORD *)(a1 + 508));
              ++v29;
            }
            else
            {
              v6[v5] = v17;
              *(_DWORD *)(a1 + 504) = 0;
              CarAcquireCacheAwareReference(*(_QWORD *)(v17 + 32), 1LL);
              IppDadComplete(v17, a2, 3LL);
              ++v5;
            }
          }
          else
          {
            IppHandleAddressLifetimeTimeout(v17, a2);
          }
        }
        v8 = (__int64 *)v16;
      }
      while ( v16 != &v30 );
      v8 = v30;
    }
    v9 = (__int64 *)P;
    while ( v8 != (__int64 *)&v30 )
    {
      if ( (__int64 **)v8[1] != &v30 )
        goto LABEL_54;
      v12 = (__int64 *)*v8;
      if ( *(__int64 **)(*v8 + 8) != v8 )
        goto LABEL_54;
      v30 = (__int64 *)*v8;
      v12[1] = (__int64)&v30;
      v13 = (__int64)(v8 - 14);
      *(_OWORD *)v8 = 0LL;
      v8[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v8, 0LL, 0LL);
      v14 = *(_WORD *)(v13 + 136);
      if ( v14 )
      {
        v15 = v14 - 1;
        *(_WORD *)(v13 + 136) = v15;
        if ( v15 )
        {
          v9[v29] = v13;
          CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1LL);
          IppStartUnicastAddressTimer(a1, v13, a2, *(_DWORD *)(a1 + 508));
          ++v29;
        }
        else
        {
          v6[v5] = v13;
          *(_DWORD *)(a1 + 504) = 0;
          CarAcquireCacheAwareReference(*(_QWORD *)(v13 + 32), 1LL);
          IppDadComplete(v13, a2, 3LL);
          ++v5;
        }
      }
      else
      {
        IppHandleAddressLifetimeTimeout(v13, a2);
      }
      v8 = v30;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v29 )
    {
      v18 = v29;
      do
      {
        v19 = *v9;
        IppSendDadSolicitation(*v9);
        IppDereferenceLocalAddress(v19);
        ++v9;
        --v18;
      }
      while ( v18 );
      v4 = v32;
    }
    if ( v5 )
    {
      v20 = v5;
      do
      {
        v21 = *v6;
        if ( (unsigned __int8)IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 411) & 2) != 0 )
          IppSendUnsolicitedNeighborAdvertisement(v21);
        IppDereferenceLocalAddress(v21);
        ++v6;
        --v20;
      }
      while ( v20 );
      v4 = v32;
    }
    if ( P != v35 )
      ExFreePoolWithTag(P, 0);
  }
  else
  {
    while ( 1 )
    {
      v27 = v30;
      if ( v30 == (__int64 *)&v30 )
        break;
      if ( (__int64 **)v30[1] != &v30 )
        goto LABEL_54;
      v28 = (__int64 *)*v30;
      if ( *(__int64 **)(*v30 + 8) != v30 )
        goto LABEL_54;
      v30 = (__int64 *)*v30;
      v28[1] = (__int64)&v30;
      *(_OWORD *)v27 = 0LL;
      v27[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v27, 0LL, 0LL);
      IppStartUnicastAddressTimer(a1, (__int64)(v27 - 14), a2, 1);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( v4 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20792LL) += v4;
    IppTimerProtocolTimersProcessed += v4;
  }
}
