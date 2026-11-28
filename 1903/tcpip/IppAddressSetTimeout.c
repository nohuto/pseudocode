/*
 * XREFs of IppAddressSetTimeout @ 0x1C0031F90
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C00319D0 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C0031C90 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppHandleAddressLifetimeTimeout @ 0x1C0011C5C (IppHandleAddressLifetimeTimeout.c)
 *     CarAcquireCacheAwareReference @ 0x1C003F814 (CarAcquireCacheAwareReference.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C0093734 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     IppSendDadSolicitation @ 0x1C0093814 (IppSendDadSolicitation.c)
 *     IppDadComplete @ 0x1C0095858 (IppDadComplete.c)
 *     IppInterfaceDadEnabled @ 0x1C0098D5C (IppInterfaceDadEnabled.c)
 *     IppStartUnicastAddressTimer @ 0x1C0098D80 (IppStartUnicastAddressTimer.c)
 *     TtStopTimer @ 0x1C009A6DC (TtStopTimer.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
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
  __int16 v17; // ax
  __int16 v18; // ax
  __int64 v19; // r15
  __int64 v20; // rbx
  __int64 *v21; // rax
  __int16 v22; // ax
  __int16 v23; // ax
  __int64 v24; // rsi
  __int64 v25; // rbx
  PVOID v26; // rsi
  __int64 *PoolWithTag; // rax
  __int64 *v28; // rbx
  __int64 *v29; // rax
  unsigned int v30; // [rsp+20h] [rbp-E0h]
  __int64 *v31; // [rsp+28h] [rbp-D8h] BYREF
  __int64 **v32; // [rsp+30h] [rbp-D0h]
  unsigned int v33; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+40h] [rbp-C0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v36[80]; // [rsp+60h] [rbp-A0h] BYREF
  char v37; // [rsp+B0h] [rbp-50h] BYREF

  v2 = 0;
  P = v36;
  v3 = a1 + 384;
  v30 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v31 = 0LL;
  v32 = 0LL;
  v6 = (__int64 *)&v37;
  v7 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v8 = *(_QWORD *)(a1 + 704);
  v32 = &v31;
  v33 = 0;
  v31 = (__int64 *)&v31;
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
    v12 = v32;
    if ( *v32 != (__int64 *)&v31 )
LABEL_54:
      __fastfail(3u);
    NextExpiredTimerWheelEntry[1] = v32;
    *NextExpiredTimerWheelEntry = &v31;
    ++v2;
    *v12 = NextExpiredTimerWheelEntry;
    v32 = (__int64 **)NextExpiredTimerWheelEntry;
    v33 = v2;
    NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v8);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v2 <= 0xA
    || (P = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v2, 0x676E7049u),
        v26 = P,
        PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v2, 0x676E7049u),
        (v6 = PoolWithTag, v26) && PoolWithTag) )
  {
LABEL_4:
    v9 = v31;
    if ( v31 != (__int64 *)&v31 )
    {
      do
      {
        v13 = (__int64 **)*v9;
        v14 = (__int64)(v9 - 14);
        if ( *((_BYTE *)v9 - 52) == 36 )
        {
          if ( v13[1] != v9 )
            goto LABEL_54;
          v21 = (__int64 *)v9[1];
          if ( (__int64 *)*v21 != v9 )
            goto LABEL_54;
          *v21 = (__int64)v13;
          v13[1] = v21;
          *v9 = 0LL;
          v9[1] = 0LL;
          v9[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v9, 0LL, 0LL);
          v22 = *(_WORD *)(v14 + 136);
          if ( v22 )
          {
            v23 = v22 - 1;
            *(_WORD *)(v14 + 136) = v23;
            if ( v23 )
            {
              *((_QWORD *)P + v30) = v14;
              CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1LL);
              IppStartUnicastAddressTimer(a1, v14, a2);
              ++v30;
            }
            else
            {
              v6[v7] = v14;
              *(_DWORD *)(a1 + 496) = 0;
              CarAcquireCacheAwareReference(*(_QWORD *)(v14 + 32), 1LL);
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
      while ( v13 != &v31 );
      v9 = v31;
    }
    v10 = P;
    while ( v9 != (__int64 *)&v31 )
    {
      if ( (__int64 **)v9[1] != &v31 )
        goto LABEL_54;
      v15 = (__int64 *)*v9;
      if ( *(__int64 **)(*v9 + 8) != v9 )
        goto LABEL_54;
      v31 = (__int64 *)*v9;
      v15[1] = (__int64)&v31;
      v16 = (__int64)(v9 - 14);
      *v9 = 0LL;
      v9[1] = 0LL;
      v9[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v9, 0LL, 0LL);
      v17 = *(_WORD *)(v16 + 136);
      if ( v17 )
      {
        v18 = v17 - 1;
        *(_WORD *)(v16 + 136) = v18;
        if ( v18 )
        {
          v10[v30] = v16;
          CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 32), 1LL);
          IppStartUnicastAddressTimer(a1, v16, a2);
          ++v30;
        }
        else
        {
          v6[v7] = v16;
          *(_DWORD *)(a1 + 496) = 0;
          CarAcquireCacheAwareReference(*(_QWORD *)(v16 + 32), 1LL);
          IppDadComplete(v16, a2, 3LL);
          ++v7;
        }
      }
      else
      {
        IppHandleAddressLifetimeTimeout(v16, a2);
      }
      v9 = v31;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    if ( v30 )
    {
      v19 = v30;
      do
      {
        v20 = *v10;
        IppSendDadSolicitation(*v10);
        IppDereferenceLocalAddress(v20);
        ++v10;
        --v19;
      }
      while ( v19 );
      v2 = v33;
    }
    if ( v7 )
    {
      v24 = v7;
      do
      {
        v25 = *v6;
        if ( (unsigned __int8)IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 403) & 2) != 0 )
          IppSendUnsolicitedNeighborAdvertisement(v25);
        IppDereferenceLocalAddress(v25);
        ++v6;
        --v24;
      }
      while ( v24 );
      v2 = v33;
    }
    if ( P != v36 )
      ExFreePoolWithTag(P, 0);
  }
  else
  {
    while ( 1 )
    {
      v28 = v31;
      if ( v31 == (__int64 *)&v31 )
        break;
      if ( (__int64 **)v31[1] != &v31 )
        goto LABEL_54;
      v29 = (__int64 *)*v31;
      if ( *(__int64 **)(*v31 + 8) != v31 )
        goto LABEL_54;
      v31 = (__int64 *)*v31;
      v29[1] = (__int64)&v31;
      *v28 = 0LL;
      v28[1] = 0LL;
      v28[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v28, 0LL, 0LL);
      IppStartUnicastAddressTimer(a1, v28 - 14, a2);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( v2 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20792LL) += v2;
    IppTimerProtocolTimersProcessed += v2;
  }
}
