/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C00A6544
 * Callers:
 *     Ipv6pInterfaceSetTimeout @ 0x1C008ACE0 (Ipv6pInterfaceSetTimeout.c)
 *     IppMulticastDiscoveryTimeout @ 0x1C00A6400 (IppMulticastDiscoveryTimeout.c)
 *     IppMulticastWorkerRoutine @ 0x1C00A6450 (IppMulticastWorkerRoutine.c)
 * Callees:
 *     IppMillisecondsToTicks @ 0x1C0060BC0 (IppMillisecondsToTicks.c)
 *     IppDereferenceLocalAddress @ 0x1C006211C (IppDereferenceLocalAddress.c)
 *     TtFireTimerEx @ 0x1C0064BB8 (TtFireTimerEx.c)
 *     IppSendDatagramsCommon @ 0x1C0072780 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C008A90C (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppLeaveGroupAtFl @ 0x1C009EED8 (IppLeaveGroupAtFl.c)
 *     IppAddressTrace @ 0x1C00A15C8 (IppAddressTrace.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C00A69B8 (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00A6ACC (IppSendMulticastDiscoveryRecords.c)
 *     IppResetMulticastTimer @ 0x1C00A6CA0 (IppResetMulticastTimer.c)
 *     IppCleanupLocalAddress @ 0x1C00B18A8 (IppCleanupLocalAddress.c)
 *     IppDeleteAdaptiveTableEntry @ 0x1C00B1FB4 (IppDeleteAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00E5840 (memmove.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(KSPIN_LOCK *a1, __int64 a2, unsigned int a3, char a4)
{
  KSPIN_LOCK v4; // rax
  __int64 *v5; // rbx
  unsigned int v10; // r14d
  int v11; // edx
  unsigned __int16 v12; // ax
  __int64 **v13; // rax
  __int64 *v14; // rcx
  __int64 ***v15; // rcx
  __int64 *v16; // rax
  unsigned int v18; // eax
  _BYTE *PoolWithTag; // r12
  __int64 v20; // rbx
  __int64 v21; // rsi
  __int64 *v22; // rdi
  char v23; // r13
  __int64 *v24; // rax
  __int64 v25; // rbx
  __int64 v26; // r8
  int v27; // edx
  __int64 v28; // rsi
  int v29; // ecx
  int v30; // eax
  unsigned __int32 v31; // ecx
  int v32; // ett
  int v33; // eax
  int v34; // r14d
  unsigned int *v35; // rdi
  unsigned int v36; // eax
  __int64 v37; // r8
  int *v38; // rdi
  __int64 v39; // rbx
  __int64 v40; // r14
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned int v43; // eax
  unsigned __int32 v44; // ecx
  int v45; // ett
  int v46; // esi
  __int64 *v47; // rbx
  __int64 *v48; // rax
  __int64 v49; // rdi
  __int64 v50; // rcx
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  const void **v55; // rdx
  _BYTE *v56; // r13
  __int64 *v57; // rax
  char v58; // [rsp+30h] [rbp-D0h]
  __int64 *v59; // [rsp+38h] [rbp-C8h] BYREF
  __int64 **v60; // [rsp+40h] [rbp-C0h]
  int v61; // [rsp+48h] [rbp-B8h]
  unsigned int v62; // [rsp+4Ch] [rbp-B4h]
  _DWORD v63[2]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v64; // [rsp+58h] [rbp-A8h]
  int v65; // [rsp+5Ch] [rbp-A4h]
  __int64 v66; // [rsp+60h] [rbp-A0h]
  __int64 v67; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v68; // [rsp+70h] [rbp-90h]
  _QWORD v69[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v70; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int64 v72; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v73; // [rsp+B0h] [rbp-50h]
  int v74; // [rsp+B4h] [rbp-4Ch]
  char v75[24]; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE P[864]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = *a1;
  v5 = (__int64 *)(a1 + 48);
  v70 = a2;
  v65 = 0;
  v66 = *(_QWORD *)(v4 + 40);
  v10 = 0;
  v64 = *(_WORD *)(*(_QWORD *)(v66 + 16) + 6LL);
  v69[1] = v69;
  v68 = &v67;
  v69[0] = 0LL;
  v67 = 0LL;
  KeAcquireInStackQueuedSpinLock(a1 + 48, &LockHandle);
  while ( *((_DWORD *)v5 + 2) )
    ;
  if ( (a1[50] & 1) != 0 )
    goto LABEL_10;
  v11 = *((_DWORD *)a1 + 188);
  v61 = v11;
  if ( a4 )
  {
    v12 = *(_WORD *)(a2 + 24) + 1;
    v62 = 0;
    v13 = (__int64 **)(a2 + 8 * (v12 + 2LL * v12 + 7));
    v60 = &v59;
    v59 = (__int64 *)&v59;
    v14 = *v13;
    if ( (__int64 **)(*v13)[1] != v13
      || (v59 = *v13, v60 = v13, v14[1] = (__int64)&v59, *v13 = (__int64 *)&v59, v15 = (__int64 ***)v13[1], v60 != v13)
      || *v15 != v13 )
    {
LABEL_93:
      __fastfail(3u);
    }
    *v15 = &v59;
    v60 = (__int64 **)v15;
    v13[1] = (__int64 *)v13;
    *v13 = (__int64 *)v13;
    v16 = v59;
    if ( v59 != (__int64 *)&v59 )
    {
      do
      {
        v16 = (__int64 *)*v16;
        ++v10;
      }
      while ( v16 != (__int64 *)&v59 );
      v62 = v10;
    }
  }
  else
  {
    v43 = TtFireTimerEx(a2, a3, &v59);
    v11 = v61;
    v10 = v43;
    v62 = v43;
  }
  if ( !v10 )
  {
LABEL_10:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v10;
  }
  if ( v11 == 3 )
  {
    v18 = 1;
  }
  else
  {
    v18 = v10;
    if ( v10 > 4 )
    {
      if ( v10 > 0x12F684B )
        goto LABEL_10;
      v20 = v10;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 216LL * v10, 0x676E7049u);
      if ( !PoolWithTag )
      {
        while ( v59 != (__int64 *)&v59 )
        {
          do
          {
            v44 = 1664525 * IppRandomValue + 1013904223;
            v45 = IppRandomValue;
          }
          while ( v45 != _InterlockedCompareExchange(&IppRandomValue, v44, IppRandomValue) );
          v46 = IppMillisecondsToTicks((1000 * (unsigned __int64)v44) >> 32);
          v47 = v59;
          if ( a2 == a1[91] )
          {
            if ( (__int64 **)v59[1] != &v59 )
              goto LABEL_93;
            v48 = (__int64 *)*v59;
            if ( *(__int64 **)(*v59 + 8) != v59 )
              goto LABEL_93;
            v59 = (__int64 *)*v59;
            v48[1] = (__int64)&v59;
            v49 = (__int64)(v47 - 20);
            *v47 = 0LL;
            v47[1] = 0LL;
            v47[2] = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v47, 0LL, 0LL);
            v50 = *(_QWORD *)(*(v47 - 19) + 728);
          }
          else if ( a2 == a1[92] )
          {
            if ( (__int64 **)v59[1] != &v59 )
              goto LABEL_93;
            v51 = *v59;
            if ( *(__int64 **)(*v59 + 8) != v59 )
              goto LABEL_93;
            v59 = (__int64 *)*v59;
            *(_QWORD *)(v51 + 8) = &v59;
            v49 = (__int64)(v47 - 23);
            *v47 = 0LL;
            v47[1] = 0LL;
            v47[2] = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v47, 0LL, 0LL);
            v50 = *(_QWORD *)(*(v47 - 22) + 736);
          }
          else
          {
            if ( (__int64 **)v59[1] != &v59 )
              goto LABEL_93;
            v52 = *v59;
            if ( *(__int64 **)(*v59 + 8) != v59 )
              goto LABEL_93;
            v59 = (__int64 *)*v59;
            *(_QWORD *)(v52 + 8) = &v59;
            v49 = (__int64)(v47 - 17);
            *v47 = 0LL;
            v47[1] = 0LL;
            v47[2] = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v47, 0LL, 0LL);
            v50 = *(_QWORD *)(*(v47 - 16) + 720);
          }
          IppResetMulticastTimer(v50, (_DWORD)v47, v49, v46, v46, 0);
          IppDereferenceLocalMulticastAddressUnderLock(v49);
        }
        goto LABEL_10;
      }
      goto LABEL_15;
    }
  }
  PoolWithTag = P;
  v20 = v18;
LABEL_15:
  memset(PoolWithTag, 0, 216 * v20);
  v21 = v66;
  while ( 1 )
  {
    v22 = v59;
    if ( v59 == (__int64 *)&v59 )
      break;
    v23 = 1;
    v58 = 1;
    if ( v70 == a1[90] )
    {
      if ( (__int64 **)v59[1] != &v59 )
        goto LABEL_93;
      v24 = (__int64 *)*v59;
      if ( *(__int64 **)(*v59 + 8) != v59 )
        goto LABEL_93;
      v59 = (__int64 *)*v59;
      v24[1] = (__int64)&v59;
      v25 = (__int64)(v22 - 17);
      *v22 = 0LL;
      v22[1] = 0LL;
      v22[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v22, 0LL, 0LL);
      if ( *(_DWORD *)(v21 + 19688) == 2 )
      {
        if ( v61 == 3 )
        {
          v27 = *(_DWORD *)(v25 + 124);
          v26 = (unsigned int)(*(_DWORD *)(v25 + 128) - 1);
          *(_DWORD *)(v25 + 128) = v26;
          if ( v27 )
          {
            v28 = 1LL;
            v29 = -(*(_DWORD *)(v25 + 120) != 0);
            *(_DWORD *)(v25 + 124) = v27 - 1;
            v63[0] = 3 - v29;
          }
          else
          {
            v63[0] = 5;
            v63[1] = 6;
            v28 = 2LL;
          }
          LOBYTE(v30) = (_DWORD)v26 != 0;
LABEL_25:
          if ( !(_BYTE)v30 )
            goto LABEL_28;
        }
        else
        {
          if ( *(_DWORD *)(v25 + 120) || (v63[0] = 8, *(_QWORD *)(v25 + 104) != v25 + 104) )
            v63[0] = 7;
          v30 = *(_DWORD *)(v25 + 128);
          if ( *(_BYTE *)(v25 + 124) )
            *(_BYTE *)(v25 + 124) = 0;
          else
            *(_DWORD *)(v25 + 128) = --v30;
          *(_DWORD *)(v25 + 132) = 1;
          v28 = 1LL;
          if ( !v30 )
            goto LABEL_25;
        }
        do
        {
          v31 = 1664525 * IppRandomValue + 1013904223;
          v32 = IppRandomValue;
        }
        while ( v32 != _InterlockedCompareExchange(&IppRandomValue, v31, IppRandomValue) );
        v33 = IppMillisecondsToTicks((1000 * (unsigned __int64)v31) >> 32);
        IppResetMulticastTimer(*(_QWORD *)(*(_QWORD *)(v25 + 8) + 720LL), (_DWORD)v22, (_DWORD)v22 - 136, v33, v33, 0);
        goto LABEL_28;
      }
    }
    else if ( v70 == a1[91] )
    {
      if ( (__int64 **)v59[1] != &v59 )
        goto LABEL_93;
      v53 = *v59;
      if ( *(__int64 **)(*v59 + 8) != v59 )
        goto LABEL_93;
      v59 = (__int64 *)*v59;
      *(_QWORD *)(v53 + 8) = &v59;
      v25 = (__int64)(v22 - 20);
      *v22 = 0LL;
      v22[1] = 0LL;
      v22[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v22, 0LL, 0LL);
      if ( *(_DWORD *)(v21 + 19688) == 2 )
      {
        v23 = 1;
        v58 = 1;
        v28 = 1LL;
        v63[0] = (*(_DWORD *)(v25 + 120) != 0) + 1;
        goto LABEL_28;
      }
    }
    else
    {
      if ( (__int64 **)v59[1] != &v59 )
        goto LABEL_93;
      v54 = *v59;
      if ( *(__int64 **)(*v59 + 8) != v59 )
        goto LABEL_93;
      v59 = (__int64 *)*v59;
      *(_QWORD *)(v54 + 8) = &v59;
      v25 = (__int64)(v22 - 23);
      *v22 = 0LL;
      v22[1] = 0LL;
      v22[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v22, 0LL, 0LL);
      if ( *(_DWORD *)(v21 + 19688) == 2 )
      {
        v28 = 1LL;
        if ( *(_DWORD *)(v25 + 132) )
        {
          v23 = 0;
          v63[0] = 1;
        }
        else
        {
          v23 = 1;
          v63[0] = (*(_DWORD *)(v25 + 120) != 0) + 1;
        }
        v58 = v23;
LABEL_28:
        v34 = v61;
        v35 = v63;
        do
        {
          v36 = *v35;
          if ( v34 == 3 )
          {
            LOBYTE(v26) = v23;
            IppQueueMulticastDiscoveryRecord(v25, v36, v26, v69);
          }
          else
          {
            v72 = 0LL;
            v74 = 0;
            v55 = *(const void ***)(v25 + 16);
            v73 = v36;
            memmove(v75, *v55, v64);
            v56 = &PoolWithTag[216 * v65];
            if ( (*(int (__fastcall **)(KSPIN_LOCK *, _QWORD, __int64 *, _BYTE *))(v66 + 264))(
                   a1,
                   *(unsigned __int16 *)(v66 + 58),
                   &v72,
                   v56) < 0 )
            {
              v23 = v58;
            }
            else
            {
              ++v65;
              *v68 = (__int64)v56;
              v57 = (__int64 *)(v56 + 208);
              v23 = v58;
              v68 = v57;
            }
          }
          ++v35;
          --v28;
        }
        while ( v28 );
        v10 = v62;
        v21 = v66;
      }
    }
    v37 = *(_QWORD *)(v25 + 32);
    v38 = *(int **)(v25 + 8);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v37
                                      + (unsigned int)(*(_DWORD *)(v37 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v37 + 20)))),
            0xFFFFFFFFFFFFFFFEuLL) & 1) != 0
      && !_InterlockedAdd64((volatile signed __int64 *)(v37 + 24), 0xFFFFFFFFFFFFFFFEuLL) )
    {
      if ( *(_QWORD *)(v25 + 72) != v25 + 72 )
      {
        IppDeleteAdaptiveTableEntry(v38 + 168);
        IppLeaveGroupAtFl(v25);
      }
      IppAddressTrace(
        4u,
        (__int64)"Removing multicast group",
        *(char **)(*(_QWORD *)v38 + 40LL),
        **(_QWORD **)(v25 + 16),
        v38[2]);
      IppCleanupLocalAddress(v25);
    }
  }
  if ( v61 == 3 )
    IppSendMulticastDiscoveryRecords(a1, v69, PoolWithTag, &v67);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v39 = v67;
  if ( v67 )
  {
    v40 = v66;
    do
    {
      v67 = *(_QWORD *)(v39 + 208);
      v41 = *(unsigned __int16 *)(v39 + 56);
      *(_QWORD *)(v39 + 208) = 0LL;
      IppSendDatagramsCommon(0LL, 0, v40, *(_QWORD *)(v40 + 72 * v41 + 560), (_QWORD *)v39);
      v42 = *(_QWORD *)(v39 + 128);
      if ( v42 )
      {
        IppDereferenceLocalAddress(v42);
        *(_QWORD *)(v39 + 128) = 0LL;
      }
      v39 = v67;
    }
    while ( v67 );
    v10 = v62;
  }
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
