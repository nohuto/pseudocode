/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C008FC3C
 * Callers:
 *     IppMulticastDiscoveryTimeout @ 0x1C008F4F0 (IppMulticastDiscoveryTimeout.c)
 *     IppMulticastWorkerRoutine @ 0x1C008FB50 (IppMulticastWorkerRoutine.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C00349F0 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalAddress @ 0x1C0055B90 (IppDereferenceLocalAddress.c)
 *     IppMillisecondsToTicks @ 0x1C007FF2C (IppMillisecondsToTicks.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C0090084 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C00900CC (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00901E4 (IppSendMulticastDiscoveryRecords.c)
 *     IppResetMulticastTimer @ 0x1C00903B4 (IppResetMulticastTimer.c)
 *     TtFireTimerEx @ 0x1C0090610 (TtFireTimerEx.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00A0080 (memmove.c)
 *     memset @ 0x1C00A0340 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(KSPIN_LOCK *a1, __int64 a2, unsigned int a3, char a4)
{
  KSPIN_LOCK v4; // rax
  __int64 *v5; // rbx
  unsigned int v10; // r14d
  int v11; // edx
  unsigned __int16 v12; // ax
  _QWORD *v13; // rax
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  __int128 *v16; // rax
  unsigned int v18; // eax
  _BYTE *PoolWithTag; // r15
  __int64 v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // rbx
  char v23; // r13
  __int64 v24; // rax
  __int64 v25; // rsi
  __int64 v26; // r8
  int v27; // edx
  __int64 v28; // rdi
  int v29; // ecx
  int v30; // eax
  unsigned __int32 v31; // ecx
  int v32; // ett
  int v33; // eax
  int v34; // r14d
  unsigned int *v35; // rbx
  unsigned int v36; // eax
  __int64 v37; // rbx
  __int64 v38; // r14
  __int64 v39; // r9
  __int64 v40; // rcx
  unsigned int v41; // eax
  unsigned __int32 v42; // ecx
  int v43; // ett
  int v44; // esi
  __int64 v45; // rbx
  __int64 v46; // rax
  __int64 v47; // rdi
  __int64 v48; // rcx
  __int64 v49; // rax
  __int64 v50; // rax
  int v51; // eax
  bool v52; // zf
  __int64 v53; // rax
  __int64 v54; // rax
  const void **v55; // rdx
  _BYTE *v56; // r13
  __int64 *v57; // rax
  char v58; // [rsp+30h] [rbp-D0h]
  __int128 v59; // [rsp+38h] [rbp-C8h] BYREF
  int v60; // [rsp+48h] [rbp-B8h]
  unsigned int v61; // [rsp+4Ch] [rbp-B4h]
  unsigned __int16 v62; // [rsp+50h] [rbp-B0h]
  int v63; // [rsp+54h] [rbp-ACh]
  _DWORD v64[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v65; // [rsp+60h] [rbp-A0h]
  __int64 v66; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v67; // [rsp+70h] [rbp-90h]
  _QWORD v68[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v69; // [rsp+88h] [rbp-78h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-70h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v72; // [rsp+B0h] [rbp-50h]
  int v73; // [rsp+B4h] [rbp-4Ch]
  __int128 v74; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE P[800]; // [rsp+D0h] [rbp-30h] BYREF

  v4 = *a1;
  v5 = (__int64 *)(a1 + 49);
  v69 = a2;
  v63 = 0;
  v59 = 0LL;
  v65 = *(_QWORD *)(v4 + 40);
  v10 = 0;
  v62 = *(_WORD *)(*(_QWORD *)(v65 + 16) + 6LL);
  v68[1] = v68;
  v67 = &v66;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v68[0] = 0LL;
  v66 = 0LL;
  KeAcquireInStackQueuedSpinLock(a1 + 49, &LockHandle);
  while ( *((_DWORD *)v5 + 2) )
    ;
  if ( (a1[51] & 1) != 0 )
    goto LABEL_10;
  v11 = *((_DWORD *)a1 + 190);
  v60 = v11;
  if ( a4 )
  {
    v12 = *(_WORD *)(a2 + 24) + 1;
    v61 = 0;
    v13 = (_QWORD *)(a2 + 8 * (v12 + 2LL * v12 + 7));
    *((_QWORD *)&v59 + 1) = &v59;
    *(_QWORD *)&v59 = &v59;
    v14 = *v13;
    if ( *(_QWORD **)(*v13 + 8LL) != v13
      || (*(_QWORD *)&v59 = *v13,
          *((_QWORD *)&v59 + 1) = v13,
          *(_QWORD *)(v14 + 8) = &v59,
          *v13 = &v59,
          v15 = (_QWORD *)v13[1],
          *((_QWORD **)&v59 + 1) != v13)
      || (_QWORD *)*v15 != v13 )
    {
LABEL_88:
      __fastfail(3u);
    }
    *v15 = &v59;
    *((_QWORD *)&v59 + 1) = v15;
    v13[1] = v13;
    *v13 = v13;
    v16 = (__int128 *)v59;
    if ( (__int128 *)v59 != &v59 )
    {
      do
      {
        v16 = *(__int128 **)v16;
        ++v10;
      }
      while ( v16 != &v59 );
      v61 = v10;
    }
  }
  else
  {
    v41 = TtFireTimerEx(a2, a3, &v59);
    v11 = v60;
    v10 = v41;
    v61 = v41;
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
      if ( v10 > 0x147AE14 )
        goto LABEL_10;
      v20 = v10;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 200LL * v10, 0x676E7049u);
      if ( !PoolWithTag )
      {
        while ( (__int128 *)v59 != &v59 )
        {
          do
          {
            v42 = 1664525 * IppRandomValue + 1013904223;
            v43 = IppRandomValue;
          }
          while ( v43 != _InterlockedCompareExchange(&IppRandomValue, v42, IppRandomValue) );
          v44 = IppMillisecondsToTicks((1000 * (unsigned __int64)v42) >> 32);
          v45 = v59;
          if ( a2 == a1[92] )
          {
            if ( *(__int128 **)(v59 + 8) != &v59 )
              goto LABEL_88;
            v46 = *(_QWORD *)v59;
            if ( *(_QWORD *)(*(_QWORD *)v59 + 8LL) != (_QWORD)v59 )
              goto LABEL_88;
            *(_QWORD *)&v59 = *(_QWORD *)v59;
            *(_QWORD *)(v46 + 8) = &v59;
            v47 = v45 - 160;
            *(_OWORD *)v45 = 0LL;
            *(_QWORD *)(v45 + 16) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v45, 0LL, 0LL);
            v48 = *(_QWORD *)(*(_QWORD *)(v45 - 160 + 8) + 736LL);
          }
          else if ( a2 == a1[93] )
          {
            if ( *(__int128 **)(v59 + 8) != &v59 )
              goto LABEL_88;
            v49 = *(_QWORD *)v59;
            if ( *(_QWORD *)(*(_QWORD *)v59 + 8LL) != (_QWORD)v59 )
              goto LABEL_88;
            *(_QWORD *)&v59 = *(_QWORD *)v59;
            *(_QWORD *)(v49 + 8) = &v59;
            v47 = v45 - 184;
            *(_OWORD *)v45 = 0LL;
            *(_QWORD *)(v45 + 16) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v45, 0LL, 0LL);
            v48 = *(_QWORD *)(*(_QWORD *)(v45 - 184 + 8) + 744LL);
          }
          else
          {
            if ( *(__int128 **)(v59 + 8) != &v59 )
              goto LABEL_88;
            v50 = *(_QWORD *)v59;
            if ( *(_QWORD *)(*(_QWORD *)v59 + 8LL) != (_QWORD)v59 )
              goto LABEL_88;
            *(_QWORD *)&v59 = *(_QWORD *)v59;
            *(_QWORD *)(v50 + 8) = &v59;
            v47 = v45 - 136;
            *(_OWORD *)v45 = 0LL;
            *(_QWORD *)(v45 + 16) = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v45, 0LL, 0LL);
            v48 = *(_QWORD *)(*(_QWORD *)(v45 - 136 + 8) + 728LL);
          }
          IppResetMulticastTimer(v48, v45, v47, v44, v44, 0);
          IppDereferenceLocalMulticastAddressUnderLock(v47);
        }
        goto LABEL_10;
      }
      goto LABEL_15;
    }
  }
  PoolWithTag = P;
  v20 = v18;
LABEL_15:
  memset(PoolWithTag, 0, 200 * v20);
  v21 = v65;
  while ( 1 )
  {
    v22 = v59;
    if ( (__int128 *)v59 == &v59 )
      break;
    v23 = 1;
    v58 = 1;
    if ( v69 == a1[91] )
    {
      if ( *(__int128 **)(v59 + 8) != &v59 )
        goto LABEL_88;
      v24 = *(_QWORD *)v59;
      if ( *(_QWORD *)(*(_QWORD *)v59 + 8LL) != (_QWORD)v59 )
        goto LABEL_88;
      *(_QWORD *)&v59 = *(_QWORD *)v59;
      *(_QWORD *)(v24 + 8) = &v59;
      v25 = v22 - 136;
      *(_OWORD *)v22 = 0LL;
      *(_QWORD *)(v22 + 16) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v22, 0LL, 0LL);
      if ( *(_DWORD *)(v21 + 17592) == 2 )
      {
        if ( v60 == 3 )
        {
          v27 = *(_DWORD *)(v22 - 12);
          v26 = (unsigned int)(*(_DWORD *)(v22 - 8) - 1);
          *(_DWORD *)(v22 - 8) = v26;
          if ( v27 )
          {
            v28 = 1LL;
            v29 = -(*(_DWORD *)(v22 - 16) != 0);
            *(_DWORD *)(v22 - 12) = v27 - 1;
            v64[0] = 3 - v29;
          }
          else
          {
            v64[0] = 5;
            v64[1] = 6;
            v28 = 2LL;
          }
          LOBYTE(v30) = (_DWORD)v26 != 0;
LABEL_25:
          if ( !(_BYTE)v30 )
            goto LABEL_28;
        }
        else
        {
          if ( *(_DWORD *)(v22 - 16) || (v51 = 8, *(_QWORD *)(v22 - 32) != v22 - 32) )
            v51 = 7;
          v52 = *(_BYTE *)(v22 - 12) == 0;
          v64[0] = v51;
          v30 = *(_DWORD *)(v22 - 8);
          if ( v52 )
            *(_DWORD *)(v22 - 8) = --v30;
          else
            *(_BYTE *)(v22 - 12) = 0;
          *(_DWORD *)(v22 - 4) = 1;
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
        IppResetMulticastTimer(*(_QWORD *)(*(_QWORD *)(v22 - 128) + 728LL), v22, v22 - 136, v33, v33, 0);
        goto LABEL_28;
      }
    }
    else if ( v69 == a1[92] )
    {
      if ( *(__int128 **)(v59 + 8) != &v59 )
        goto LABEL_88;
      v53 = *(_QWORD *)v59;
      if ( *(_QWORD *)(*(_QWORD *)v59 + 8LL) != (_QWORD)v59 )
        goto LABEL_88;
      *(_QWORD *)&v59 = *(_QWORD *)v59;
      *(_QWORD *)(v53 + 8) = &v59;
      v25 = v22 - 160;
      *(_OWORD *)v22 = 0LL;
      *(_QWORD *)(v22 + 16) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v22, 0LL, 0LL);
      if ( *(_DWORD *)(v21 + 17592) == 2 )
      {
        v58 = 1;
        v28 = 1LL;
        v64[0] = (*(_DWORD *)(v25 + 120) != 0) + 1;
        goto LABEL_28;
      }
    }
    else
    {
      if ( *(__int128 **)(v59 + 8) != &v59 )
        goto LABEL_88;
      v54 = *(_QWORD *)v59;
      if ( *(_QWORD *)(*(_QWORD *)v59 + 8LL) != (_QWORD)v59 )
        goto LABEL_88;
      *(_QWORD *)&v59 = *(_QWORD *)v59;
      *(_QWORD *)(v54 + 8) = &v59;
      v25 = v22 - 184;
      *(_OWORD *)v22 = 0LL;
      *(_QWORD *)(v22 + 16) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v22, 0LL, 0LL);
      if ( *(_DWORD *)(v21 + 17592) == 2 )
      {
        v28 = 1LL;
        if ( *(_DWORD *)(v25 + 132) )
        {
          v23 = 0;
          v64[0] = 1;
        }
        else
        {
          v64[0] = (*(_DWORD *)(v25 + 120) != 0) + 1;
        }
        v58 = v23;
LABEL_28:
        v34 = v60;
        v35 = v64;
        do
        {
          v36 = *v35;
          if ( v34 == 3 )
          {
            LOBYTE(v26) = v23;
            IppQueueMulticastDiscoveryRecord(v25, v36, v26, v68);
          }
          else
          {
            v71 = 0LL;
            v73 = 0;
            v55 = *(const void ***)(v25 + 16);
            v74 = 0LL;
            v72 = v36;
            memmove(&v74, *v55, v62);
            v56 = &PoolWithTag[200 * v63];
            if ( (*(int (__fastcall **)(KSPIN_LOCK *, _QWORD, __int64 *, _BYTE *))(v65 + 256))(
                   a1,
                   *(unsigned __int16 *)(v65 + 58),
                   &v71,
                   v56) < 0 )
            {
              v23 = v58;
            }
            else
            {
              ++v63;
              *v67 = (__int64)v56;
              v57 = (__int64 *)(v56 + 192);
              v23 = v58;
              v67 = v57;
            }
          }
          ++v35;
          --v28;
        }
        while ( v28 );
        v10 = v61;
        v21 = v65;
      }
    }
    IppDereferenceLocalMulticastAddressUnderLock(v25);
  }
  if ( v60 == 3 )
    IppSendMulticastDiscoveryRecords(a1, v68, PoolWithTag, &v66);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v37 = v66;
  if ( v66 )
  {
    v38 = v65;
    do
    {
      v66 = *(_QWORD *)(v37 + 192);
      v39 = *(unsigned __int16 *)(v37 + 56);
      *(_QWORD *)(v37 + 192) = 0LL;
      IppSendDatagramsCommon(0LL, 0, v38, *(_QWORD *)((v39 << 6) + v38 + 544), v37);
      v40 = *(_QWORD *)(v37 + 112);
      if ( v40 )
      {
        IppDereferenceLocalAddress(v40);
        *(_QWORD *)(v37 + 112) = 0LL;
      }
      v37 = v66;
    }
    while ( v66 );
    v10 = v61;
  }
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
