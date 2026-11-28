/*
 * XREFs of IppAddressSetTimeout @ 0x1C000E698
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C000E130 (Ipv4pInterfaceSetTimeout.c)
 *     Ipv6pInterfaceSetTimeout @ 0x1C000E420 (Ipv6pInterfaceSetTimeout.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppHandleAddressLifetimeTimeout @ 0x1C0041438 (IppHandleAddressLifetimeTimeout.c)
 *     CarAcquireCacheAwareReference @ 0x1C0078778 (CarAcquireCacheAwareReference.c)
 *     TtStopTimer @ 0x1C0079448 (TtStopTimer.c)
 *     IppStartUnicastAddressTimer @ 0x1C007D5CC (IppStartUnicastAddressTimer.c)
 *     IppDadComplete @ 0x1C007D600 (IppDadComplete.c)
 *     IppInterfaceDadEnabled @ 0x1C007D898 (IppInterfaceDadEnabled.c)
 *     IppSendDadSolicitation @ 0x1C00864E8 (IppSendDadSolicitation.c)
 *     IppSendUnsolicitedNeighborAdvertisement @ 0x1C0086C34 (IppSendUnsolicitedNeighborAdvertisement.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 */

void __fastcall IppAddressSetTimeout(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r14d
  __int64 v3; // rbx
  __int64 *v6; // r13
  unsigned int v7; // r15d
  __int64 v8; // rdi
  __int64 *v9; // rdx
  _BYTE *v10; // r12
  __int64 ***NextExpiredTimerWheelEntry; // rbx
  _QWORD *v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rdi
  __int16 v15; // ax
  __int16 v16; // ax
  __int64 **v17; // r15
  __int64 *v18; // rdi
  _QWORD *v19; // rdi
  __int64 v20; // r15
  __int64 v21; // rbx
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 *v24; // rax
  __int16 v25; // ax
  __int16 v26; // ax
  PVOID v27; // rdi
  __int64 *PoolWithTag; // rax
  __int64 *v29; // rbx
  __int64 *v30; // rax
  unsigned int v31; // [rsp+20h] [rbp-E0h]
  unsigned int v32; // [rsp+24h] [rbp-DCh]
  __int64 *v33; // [rsp+28h] [rbp-D8h] BYREF
  __int64 **v34; // [rsp+30h] [rbp-D0h]
  unsigned int v35; // [rsp+38h] [rbp-C8h]
  PVOID P; // [rsp+40h] [rbp-C0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v38[80]; // [rsp+60h] [rbp-A0h] BYREF
  char v39; // [rsp+B0h] [rbp-50h] BYREF

  v2 = 0;
  v3 = a1 + 384;
  v31 = 0;
  v32 = 0;
  P = v38;
  v6 = (__int64 *)&v39;
  v7 = 0;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v3 + 8) )
    ;
  v8 = *(_QWORD *)(a1 + 704);
  v34 = &v33;
  v35 = 0;
  v33 = (__int64 *)&v33;
  if ( (unsigned __int8)RtlIsTimerWheelSuspended(v8) )
    goto LABEL_4;
  if ( !(unsigned __int8)RtlUpdateCurrentTimerWheelTick(v8, a2) )
    goto LABEL_4;
  NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v8);
  if ( !NextExpiredTimerWheelEntry )
    goto LABEL_4;
  do
  {
    TtStopTimer(v8, NextExpiredTimerWheelEntry);
    v12 = v34;
    if ( *v34 != (__int64 *)&v33 )
      __fastfail(3u);
    NextExpiredTimerWheelEntry[1] = v34;
    *NextExpiredTimerWheelEntry = &v33;
    ++v2;
    *v12 = NextExpiredTimerWheelEntry;
    v34 = (__int64 **)NextExpiredTimerWheelEntry;
    v35 = v2;
    NextExpiredTimerWheelEntry = (__int64 ***)RtlGetNextExpiredTimerWheelEntry(v8);
  }
  while ( NextExpiredTimerWheelEntry );
  if ( v2 <= 0xA
    || (P = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v2, 0x676E7049u),
        v27 = P,
        PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v2, 0x676E7049u),
        (v6 = PoolWithTag, v27) && PoolWithTag) )
  {
LABEL_4:
    v9 = v33;
    if ( v33 != (__int64 *)&v33 )
    {
      do
      {
        v17 = (__int64 **)*v9;
        v18 = v9 - 14;
        if ( *((_BYTE *)v9 - 52) == 36 )
        {
          if ( v17[1] != v9 || (v24 = (__int64 *)v9[1], (__int64 *)*v24 != v9) )
            __fastfail(3u);
          *v24 = (__int64)v17;
          v17[1] = v24;
          *v9 = 0LL;
          v9[1] = 0LL;
          v9[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v9, 0LL, 0LL);
          v25 = *((_WORD *)v18 + 68);
          if ( v25 )
          {
            v26 = v25 - 1;
            *((_WORD *)v18 + 68) = v26;
            if ( v26 )
            {
              *((_QWORD *)P + v31) = v18;
              CarAcquireCacheAwareReference(v18[4], 1LL);
              IppStartUnicastAddressTimer(a1, v18, a2, *(unsigned int *)(a1 + 500));
              ++v31;
            }
            else
            {
              v6[v32] = (__int64)v18;
              *(_DWORD *)(a1 + 496) = 0;
              CarAcquireCacheAwareReference(v18[4], 1LL);
              IppDadComplete(v18, a2, 3LL);
              ++v32;
            }
          }
          else
          {
            IppHandleAddressLifetimeTimeout(v18, a2);
          }
        }
        v9 = (__int64 *)v17;
      }
      while ( v17 != &v33 );
      v7 = v32;
      goto LABEL_27;
    }
    while ( v9 != (__int64 *)&v33 )
    {
      if ( (__int64 **)v9[1] != &v33 || (v13 = (__int64 *)*v9, *(__int64 **)(*v9 + 8) != v9) )
        __fastfail(3u);
      v33 = (__int64 *)*v9;
      v13[1] = (__int64)&v33;
      v14 = v9 - 14;
      *v9 = 0LL;
      v9[1] = 0LL;
      v9[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v9, 0LL, 0LL);
      v15 = *((_WORD *)v14 + 68);
      if ( v15 )
      {
        v16 = v15 - 1;
        *((_WORD *)v14 + 68) = v16;
        if ( v16 )
        {
          *((_QWORD *)P + v31) = v14;
          CarAcquireCacheAwareReference(v14[4], 1LL);
          IppStartUnicastAddressTimer(a1, v14, a2, *(unsigned int *)(a1 + 500));
          ++v31;
        }
        else
        {
          v6[v7] = (__int64)v14;
          *(_DWORD *)(a1 + 496) = 0;
          CarAcquireCacheAwareReference(v14[4], 1LL);
          IppDadComplete(v14, a2, 3LL);
          v32 = ++v7;
        }
      }
      else
      {
        IppHandleAddressLifetimeTimeout(v14, a2);
      }
LABEL_27:
      v9 = v33;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v10 = P;
    if ( v31 )
    {
      v19 = P;
      v20 = v31;
      do
      {
        v21 = *v19;
        IppSendDadSolicitation(*v19);
        IppDereferenceLocalAddress(v21);
        ++v19;
        --v20;
      }
      while ( v20 );
      v2 = v35;
    }
    if ( v32 )
    {
      v22 = v32;
      do
      {
        v23 = *v6;
        if ( (unsigned __int8)IppInterfaceDadEnabled(a1) && (*(_BYTE *)(a1 + 403) & 2) != 0 )
          IppSendUnsolicitedNeighborAdvertisement(v23);
        IppDereferenceLocalAddress(v23);
        ++v6;
        --v22;
      }
      while ( v22 );
      v2 = v35;
      v10 = P;
    }
    if ( v10 != v38 )
      ExFreePoolWithTag(v10, 0);
  }
  else
  {
    while ( 1 )
    {
      v29 = v33;
      if ( v33 == (__int64 *)&v33 )
        break;
      if ( (__int64 **)v33[1] != &v33 || (v30 = (__int64 *)*v33, *(__int64 **)(*v33 + 8) != v33) )
        __fastfail(3u);
      v33 = (__int64 *)*v33;
      v30[1] = (__int64)&v33;
      *v29 = 0LL;
      v29[1] = 0LL;
      v29[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v29, 0LL, 0LL);
      IppStartUnicastAddressTimer(a1, v29 - 14, a2, 1LL);
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  if ( v2 )
  {
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 20904LL) += v2;
    IppTimerProtocolTimersProcessed += v2;
  }
}
