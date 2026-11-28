/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C000FA54
 * Callers:
 *     Ipv4pInterfaceSetTimeout @ 0x1C000E130 (Ipv4pInterfaceSetTimeout.c)
 *     IppMulticastWorkerRoutine @ 0x1C008C5E0 (IppMulticastWorkerRoutine.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C008D95C (IppMulticastDiscoveryTimeout.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0009FA0 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppSendDatagramsCommon @ 0x1C0012310 (IppSendDatagramsCommon.c)
 *     IppMillisecondsToTicks @ 0x1C0031AB0 (IppMillisecondsToTicks.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     IppCleanupLocalAddress @ 0x1C0085ACC (IppCleanupLocalAddress.c)
 *     IppAddressTrace @ 0x1C0085BE4 (IppAddressTrace.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C0086040 (IppDeleteAdaptiveTableEntry.c)
 *     IppLeaveGroupAtFl @ 0x1C0086084 (IppLeaveGroupAtFl.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C0087B0C (IppSendMulticastDiscoveryRecords.c)
 *     IppResetMulticastTimer @ 0x1C0089D9C (IppResetMulticastTimer.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C008B6A4 (IppQueueMulticastDiscoveryRecord.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0095100 (memmove.c)
 *     memset @ 0x1C0095440 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(_QWORD *a1, __int64 a2, unsigned int a3, char a4)
{
  __int64 v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // r13
  _QWORD *v7; // r15
  unsigned int v10; // r14d
  int v11; // edx
  __int64 NextExpiredTimerWheelEntry; // rax
  __int64 **v13; // rbx
  unsigned int v14; // eax
  _BYTE *PoolWithTag; // r12
  __int64 v16; // rdi
  __int64 *v17; // rsi
  __int64 *v18; // rax
  __int64 *v19; // rdi
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // eax
  __int64 v23; // r15
  _QWORD *v24; // r13
  unsigned int *v25; // rsi
  char v26; // r14
  unsigned int v27; // eax
  const void **v28; // rdx
  _BYTE *v29; // rcx
  __int64 v30; // r8
  _DWORD *v31; // rsi
  int v32; // edx
  __int64 v33; // rcx
  __int64 v34; // rbx
  __int64 v35; // r14
  __int64 v36; // r9
  __int64 **v38; // rax
  __int64 *v39; // rcx
  __int64 ***v40; // rcx
  __int64 *v41; // rax
  __int64 **v42; // rax
  int v43; // edx
  int v44; // ecx
  unsigned __int32 v45; // ecx
  int v46; // ett
  int v47; // eax
  __int64 v48; // rax
  __int64 ***v49; // rcx
  _QWORD *v50; // r12
  unsigned __int32 v51; // ecx
  int v52; // ett
  int v53; // r15d
  __int64 *v54; // rdi
  __int64 *v55; // rax
  __int64 v56; // rsi
  __int64 v57; // rcx
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  bool v61; // zf
  __int64 v62; // rax
  char v63; // [rsp+30h] [rbp-D0h]
  __int64 *v64; // [rsp+38h] [rbp-C8h] BYREF
  __int64 **v65; // [rsp+40h] [rbp-C0h]
  int v66; // [rsp+48h] [rbp-B8h]
  unsigned int v67; // [rsp+4Ch] [rbp-B4h]
  _DWORD v68[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v69[2]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v70; // [rsp+5Ah] [rbp-A6h]
  int v71; // [rsp+5Ch] [rbp-A4h]
  __int64 v72; // [rsp+60h] [rbp-A0h]
  __int64 v73; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v74; // [rsp+70h] [rbp-90h]
  _QWORD *v75; // [rsp+78h] [rbp-88h]
  _QWORD v76[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v77; // [rsp+90h] [rbp-70h]
  __int64 v78; // [rsp+98h] [rbp-68h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v80; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v81; // [rsp+C0h] [rbp-40h]
  int v82; // [rsp+C4h] [rbp-3Ch]
  char v83[24]; // [rsp+C8h] [rbp-38h] BYREF
  _BYTE P[864]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = *a1;
  v5 = a1 + 48;
  v78 = a2;
  v6 = a2;
  v75 = a1;
  v7 = a1;
  v71 = 0;
  v72 = *(_QWORD *)(v4 + 40);
  v10 = 0;
  v70 = *(_WORD *)(*(_QWORD *)(v72 + 16) + 6LL);
  v76[1] = v76;
  v74 = &v73;
  v76[0] = 0LL;
  v73 = 0LL;
  KeAcquireInStackQueuedSpinLock(a1 + 48, &LockHandle);
  while ( *((_DWORD *)v5 + 2) )
    ;
  if ( (v7[50] & 1) != 0 )
    goto LABEL_56;
  v11 = *((_DWORD *)v7 + 188);
  v66 = v11;
  v67 = 0;
  if ( a4 )
  {
    v38 = (__int64 **)(v6
                     + 8
                     * ((unsigned __int16)(*(_WORD *)(v6 + 24) + 1)
                      + 2LL * (unsigned __int16)(*(_WORD *)(v6 + 24) + 1)
                      + 7));
    v65 = &v64;
    v64 = (__int64 *)&v64;
    v39 = *v38;
    if ( (__int64 **)(*v38)[1] != v38 )
      __fastfail(3u);
    v64 = *v38;
    v65 = v38;
    v39[1] = (__int64)&v64;
    *v38 = (__int64 *)&v64;
    v40 = (__int64 ***)v38[1];
    if ( v65 != v38 || *v40 != v38 )
      __fastfail(3u);
    *v40 = &v64;
    v65 = (__int64 **)v40;
    v38[1] = (__int64 *)v38;
    *v38 = (__int64 *)v38;
    v41 = v64;
    if ( v64 != (__int64 *)&v64 )
    {
      do
      {
        v41 = (__int64 *)*v41;
        ++v10;
      }
      while ( v41 != (__int64 *)&v64 );
      v67 = v10;
    }
  }
  else
  {
    v65 = &v64;
    v64 = (__int64 *)&v64;
    if ( !(unsigned __int8)RtlIsTimerWheelSuspended(v6) && (unsigned __int8)RtlUpdateCurrentTimerWheelTick(v6, a3) )
    {
      while ( 1 )
      {
        NextExpiredTimerWheelEntry = RtlGetNextExpiredTimerWheelEntry(v6);
        v13 = (__int64 **)NextExpiredTimerWheelEntry;
        if ( !NextExpiredTimerWheelEntry )
          break;
        *(_DWORD *)(NextExpiredTimerWheelEntry + 20) = 0;
        if ( *(_DWORD *)(NextExpiredTimerWheelEntry + 16) )
        {
          RtlCleanupTimerWheelEntry(v6, NextExpiredTimerWheelEntry, v69);
        }
        else
        {
          v48 = *(_QWORD *)NextExpiredTimerWheelEntry;
          if ( (__int64 **)(*v13)[1] != v13 || (v49 = (__int64 ***)v13[1], *v49 != v13) )
            __fastfail(3u);
          *v49 = (__int64 **)v48;
          *(_QWORD *)(v48 + 8) = v49;
        }
        *v13 = 0LL;
        v13[1] = 0LL;
        v13[2] = 0LL;
        RtlInitializeTimerWheelEntry(0LL, v13, 0LL, 0LL);
        v42 = v65;
        if ( *v65 != (__int64 *)&v64 )
          __fastfail(3u);
        v13[1] = (__int64 *)v65;
        *v13 = (__int64 *)&v64;
        ++v10;
        *v42 = (__int64 *)v13;
        v65 = v13;
        v67 = v10;
      }
    }
    v11 = v66;
  }
  if ( !v10 )
    goto LABEL_56;
  if ( v11 == 3 )
  {
    v14 = 1;
    goto LABEL_12;
  }
  v14 = v10;
  if ( v10 > 4 )
  {
    if ( v10 <= 0x12F684B )
    {
      v16 = v10;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 216LL * v10, 0x676E7049u);
      if ( PoolWithTag )
        goto LABEL_13;
      v50 = v7;
      while ( v64 != (__int64 *)&v64 )
      {
        do
        {
          v51 = 1664525 * IppRandomValue + 1013904223;
          v52 = IppRandomValue;
        }
        while ( v52 != _InterlockedCompareExchange(&IppRandomValue, v51, IppRandomValue) );
        v53 = IppMillisecondsToTicks((1000 * (unsigned __int64)v51) >> 32);
        v54 = v64;
        if ( v6 == v50[91] )
        {
          if ( (__int64 **)v64[1] != &v64 || (v55 = (__int64 *)*v64, *(__int64 **)(*v64 + 8) != v64) )
            __fastfail(3u);
          v64 = (__int64 *)*v64;
          v55[1] = (__int64)&v64;
          v56 = (__int64)(v54 - 20);
          *v54 = 0LL;
          v54[1] = 0LL;
          v54[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v54, 0LL, 0LL);
          v57 = *(_QWORD *)(*(v54 - 19) + 728);
        }
        else if ( v6 == v50[92] )
        {
          if ( (__int64 **)v64[1] != &v64 || (v58 = *v64, *(__int64 **)(*v64 + 8) != v64) )
            __fastfail(3u);
          v64 = (__int64 *)*v64;
          *(_QWORD *)(v58 + 8) = &v64;
          v56 = (__int64)(v54 - 23);
          *v54 = 0LL;
          v54[1] = 0LL;
          v54[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v54, 0LL, 0LL);
          v57 = *(_QWORD *)(*(v54 - 22) + 736);
        }
        else
        {
          if ( (__int64 **)v64[1] != &v64 || (v59 = *v64, *(__int64 **)(*v64 + 8) != v64) )
            __fastfail(3u);
          v64 = (__int64 *)*v64;
          *(_QWORD *)(v59 + 8) = &v64;
          v56 = (__int64)(v54 - 17);
          *v54 = 0LL;
          v54[1] = 0LL;
          v54[2] = 0LL;
          RtlInitializeTimerWheelEntry(0LL, v54, 0LL, 0LL);
          v57 = *(_QWORD *)(*(v54 - 16) + 720);
        }
        IppResetMulticastTimer(v57, (_DWORD)v54, v56, v53, v53, 0);
        IppDereferenceLocalMulticastAddressUnderLock(v56);
      }
    }
LABEL_56:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10;
  }
LABEL_12:
  PoolWithTag = P;
  v16 = v14;
LABEL_13:
  memset(PoolWithTag, 0, 216 * v16);
  while ( 1 )
  {
    v17 = v64;
    if ( v64 == (__int64 *)&v64 )
      break;
    v63 = 1;
    if ( v6 == v7[90] )
    {
      if ( (__int64 **)v64[1] != &v64 || (v18 = (__int64 *)*v64, *(__int64 **)(*v64 + 8) != v64) )
        __fastfail(3u);
      v64 = (__int64 *)*v64;
      v18[1] = (__int64)&v64;
      v19 = v17 - 17;
      *v17 = 0LL;
      v17[1] = 0LL;
      v17[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v17, 0LL, 0LL);
      if ( *(_DWORD *)(v72 + 17600) == 2 )
      {
        v21 = v66;
        if ( v66 == 3LL )
        {
          v43 = *((_DWORD *)v19 + 31);
          v20 = (unsigned int)(*((_DWORD *)v19 + 32) - 1);
          *((_DWORD *)v19 + 32) = v20;
          if ( v43 )
          {
            v23 = 1LL;
            v44 = -(*((_DWORD *)v19 + 30) != 0);
            *((_DWORD *)v19 + 31) = v43 - 1;
            v68[0] = 3 - v44;
          }
          else
          {
            v68[0] = 5;
            v68[1] = 6;
            v23 = 2LL;
          }
          LOBYTE(v22) = (_DWORD)v20 != 0;
          goto LABEL_25;
        }
        if ( *((_DWORD *)v19 + 30) || (v68[0] = 8, (__int64 *)v19[13] != v19 + 13) )
          v68[0] = 7;
        v22 = *((_DWORD *)v19 + 32);
        if ( *((_BYTE *)v19 + 124) )
          *((_BYTE *)v19 + 124) = 0;
        else
          *((_DWORD *)v19 + 32) = --v22;
        *((_DWORD *)v19 + 33) = 1;
        v23 = 1LL;
        if ( !v22 )
        {
LABEL_25:
          if ( !(_BYTE)v22 )
            goto LABEL_26;
        }
        do
        {
          v45 = 1664525 * IppRandomValue + 1013904223;
          v46 = IppRandomValue;
        }
        while ( v46 != _InterlockedCompareExchange(&IppRandomValue, v45, IppRandomValue) );
        v47 = IppMillisecondsToTicks((1000 * (unsigned __int64)v45) >> 32);
        IppResetMulticastTimer(*(_QWORD *)(v19[1] + 720), (_DWORD)v17, (_DWORD)v17 - 136, v47, v47, 0);
LABEL_65:
        v21 = v66;
LABEL_26:
        v24 = v75;
        v25 = v68;
        v26 = v63;
        do
        {
          v27 = *v25;
          if ( v21 == 3 )
          {
            LOBYTE(v20) = v26;
            IppQueueMulticastDiscoveryRecord(v19, v27, v20, v76);
          }
          else
          {
            v80 = 0LL;
            v82 = 0;
            v28 = (const void **)v19[2];
            v81 = v27;
            memmove(v83, *v28, v70);
            v77 = &PoolWithTag[216 * v71];
            if ( (*(int (__fastcall **)(_QWORD *, _QWORD, __int64 *, _BYTE *))(v72 + 272))(
                   v24,
                   *(unsigned __int16 *)(v72 + 58),
                   &v80,
                   v77) >= 0 )
            {
              v29 = v77;
              *v74 = (__int64)v77;
              ++v71;
              v74 = (__int64 *)(v29 + 208);
            }
          }
          v21 = v66;
          ++v25;
          --v23;
        }
        while ( v23 );
        v10 = v67;
        v6 = v78;
        v7 = v75;
      }
    }
    else if ( v6 == v7[91] )
    {
      if ( (__int64 **)v64[1] != &v64 || (v60 = *v64, *(__int64 **)(*v64 + 8) != v64) )
        __fastfail(3u);
      v64 = (__int64 *)*v64;
      *(_QWORD *)(v60 + 8) = &v64;
      v19 = v17 - 20;
      *v17 = 0LL;
      v17[1] = 0LL;
      v17[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v17, 0LL, 0LL);
      if ( *(_DWORD *)(v72 + 17600) == 2 )
      {
        v61 = *((_DWORD *)v19 + 30) == 0;
        v63 = 1;
        v23 = 1LL;
        v68[0] = !v61 + 1;
        goto LABEL_65;
      }
    }
    else
    {
      if ( (__int64 **)v64[1] != &v64 || (v62 = *v64, *(__int64 **)(*v64 + 8) != v64) )
        __fastfail(3u);
      v64 = (__int64 *)*v64;
      *(_QWORD *)(v62 + 8) = &v64;
      v19 = v17 - 23;
      *v17 = 0LL;
      v17[1] = 0LL;
      v17[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v17, 0LL, 0LL);
      if ( *(_DWORD *)(v72 + 17600) == 2 )
      {
        v23 = 1LL;
        if ( *((_DWORD *)v19 + 33) )
        {
          v68[0] = 1;
          v63 = 0;
        }
        else
        {
          v63 = 1;
          v68[0] = (*((_DWORD *)v19 + 30) != 0) + 1;
        }
        goto LABEL_65;
      }
    }
    v30 = v19[4];
    v31 = (_DWORD *)v19[1];
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v30
                                      + (unsigned int)(*(_DWORD *)(v30 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v30 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v30 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( (__int64 *)v19[9] != v19 + 9 )
      {
        IppDeleteAdaptiveTableEntry(v31 + 168);
        IppLeaveGroupAtFl(v19);
      }
      IppAddressTrace(
        4,
        (unsigned int)"Removing multicast group",
        *(_QWORD *)(*(_QWORD *)v31 + 40LL),
        *(_QWORD *)v19[2],
        v31[2]);
      IppCleanupLocalAddress(v19);
    }
  }
  if ( v66 == 3 )
    IppSendMulticastDiscoveryRecords(v7, v76, PoolWithTag, &v73);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v34 = v73;
  if ( v73 )
  {
    v35 = v72;
    do
    {
      v73 = *(_QWORD *)(v34 + 208);
      v36 = *(unsigned __int16 *)(v34 + 56);
      LOBYTE(v32) = 0;
      *(_QWORD *)(v34 + 208) = 0LL;
      IppSendDatagramsCommon(v33, v32, v35, *(_QWORD *)((v36 << 6) + v35 + 560), v34);
      v33 = *(_QWORD *)(v34 + 128);
      if ( v33 )
      {
        IppDereferenceLocalAddress(v33);
        *(_QWORD *)(v34 + 128) = 0LL;
      }
      v34 = v73;
    }
    while ( v73 );
    v10 = v67;
  }
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
