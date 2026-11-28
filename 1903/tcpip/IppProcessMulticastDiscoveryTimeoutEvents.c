/*
 * XREFs of IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0099CDC
 * Callers:
 *     IppMulticastDiscoveryTimeout @ 0x1C0099814 (IppMulticastDiscoveryTimeout.c)
 *     IppMulticastWorkerRoutine @ 0x1C0099BF0 (IppMulticastWorkerRoutine.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C001D470 (IppSendDatagramsCommon.c)
 *     IppDereferenceLocalAddress @ 0x1C007CB4C (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x1C009A134 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C009A19C (IppQueueMulticastDiscoveryRecord.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C009A2B0 (IppSendMulticastDiscoveryRecords.c)
 *     IppResetMulticastTimer @ 0x1C009A474 (IppResetMulticastTimer.c)
 *     IppMillisecondsToTicks @ 0x1C009A5A0 (IppMillisecondsToTicks.c)
 *     TtFireTimerEx @ 0x1C009A634 (TtFireTimerEx.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00D4780 (memmove.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryTimeoutEvents(__int64 a1, __int64 a2, unsigned int a3, char a4)
{
  unsigned int v6; // r14d
  __int64 v7; // rbx
  int v10; // edx
  unsigned __int16 v11; // ax
  __int64 **v12; // rax
  __int64 *v13; // rcx
  __int64 ***v14; // rcx
  __int64 *v15; // rax
  unsigned int v17; // eax
  _BYTE *PoolWithTag; // r15
  __int64 v19; // rbx
  __int64 v20; // rdi
  __int64 *v21; // rbx
  char v22; // r13
  __int64 *v23; // rax
  __int64 *v24; // rsi
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rdi
  int v29; // ecx
  int v30; // eax
  unsigned __int32 v31; // ecx
  int v32; // ett
  int v33; // eax
  int v34; // r14d
  unsigned int *v35; // rbx
  unsigned int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rbx
  __int64 v39; // r14
  __int64 v40; // r9
  unsigned int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // r9
  unsigned __int32 v45; // ecx
  int v46; // ett
  int v47; // esi
  __int64 *v48; // rbx
  __int64 *v49; // rax
  __int64 *v50; // rdi
  __int64 v51; // rcx
  __int64 v52; // rax
  __int64 v53; // rax
  int v54; // eax
  bool v55; // zf
  __int64 v56; // rax
  __int64 v57; // rax
  const void **v58; // rdx
  _BYTE *v59; // r13
  __int64 *v60; // rax
  char v61; // [rsp+30h] [rbp-D0h]
  __int64 *v62; // [rsp+38h] [rbp-C8h] BYREF
  __int64 **v63; // [rsp+40h] [rbp-C0h]
  int v64; // [rsp+48h] [rbp-B8h]
  unsigned int v65; // [rsp+4Ch] [rbp-B4h]
  unsigned __int16 v66; // [rsp+50h] [rbp-B0h]
  int v67; // [rsp+54h] [rbp-ACh]
  _DWORD v68[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v69; // [rsp+60h] [rbp-A0h]
  __int64 v70; // [rsp+68h] [rbp-98h] BYREF
  __int64 *v71; // [rsp+70h] [rbp-90h]
  __int64 v72; // [rsp+78h] [rbp-88h] BYREF
  __int64 *v73; // [rsp+80h] [rbp-80h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-78h] BYREF
  __int64 v75; // [rsp+A0h] [rbp-60h]
  __int64 v76; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v77; // [rsp+B0h] [rbp-50h]
  int v78; // [rsp+B4h] [rbp-4Ch]
  __int128 v79; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE P[864]; // [rsp+D0h] [rbp-30h] BYREF

  v75 = a2;
  v67 = 0;
  v73 = 0LL;
  v71 = 0LL;
  v62 = 0LL;
  v6 = 0;
  v63 = 0LL;
  v7 = a1 + 384;
  v72 = 0LL;
  v70 = 0LL;
  v69 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
  v66 = *(_WORD *)(*(_QWORD *)(v69 + 16) + 6LL);
  v73 = &v72;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v71 = &v70;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v7 + 8) )
    ;
  if ( (*(_BYTE *)(a1 + 400) & 1) != 0 )
    goto LABEL_10;
  v10 = *(_DWORD *)(a1 + 752);
  v64 = v10;
  if ( a4 )
  {
    v11 = *(_WORD *)(a2 + 24) + 1;
    v65 = 0;
    v12 = (__int64 **)(a2 + 8 * (v11 + 2LL * v11 + 7));
    v63 = &v62;
    v62 = (__int64 *)&v62;
    v13 = *v12;
    if ( (__int64 **)(*v12)[1] != v12
      || (v62 = *v12, v63 = v12, v13[1] = (__int64)&v62, *v12 = (__int64 *)&v62, v14 = (__int64 ***)v12[1], v63 != v12)
      || *v14 != v12 )
    {
LABEL_88:
      __fastfail(3u);
    }
    *v14 = &v62;
    v63 = (__int64 **)v14;
    v12[1] = (__int64 *)v12;
    *v12 = (__int64 *)v12;
    v15 = v62;
    if ( v62 != (__int64 *)&v62 )
    {
      do
      {
        v15 = (__int64 *)*v15;
        ++v6;
      }
      while ( v15 != (__int64 *)&v62 );
      v65 = v6;
    }
  }
  else
  {
    v41 = TtFireTimerEx(a2, a3, &v62);
    v10 = v64;
    v6 = v41;
    v65 = v41;
  }
  if ( !v6 )
  {
LABEL_10:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v6;
  }
  if ( v10 == 3 )
  {
    v17 = 1;
  }
  else
  {
    v17 = v6;
    if ( v6 > 4 )
    {
      if ( v6 > 0x12F684B )
        goto LABEL_10;
      v19 = v6;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 216LL * v6, 0x676E7049u);
      if ( !PoolWithTag )
      {
        while ( v62 != (__int64 *)&v62 )
        {
          do
          {
            v45 = 1664525 * IppRandomValue + 1013904223;
            v46 = IppRandomValue;
          }
          while ( v46 != _InterlockedCompareExchange(&IppRandomValue, v45, IppRandomValue) );
          v47 = IppMillisecondsToTicks((1000 * (unsigned __int64)v45) >> 32, v42, v43, v44);
          v48 = v62;
          if ( a2 == *(_QWORD *)(a1 + 728) )
          {
            if ( (__int64 **)v62[1] != &v62 )
              goto LABEL_88;
            v49 = (__int64 *)*v62;
            if ( *(__int64 **)(*v62 + 8) != v62 )
              goto LABEL_88;
            v62 = (__int64 *)*v62;
            v49[1] = (__int64)&v62;
            v50 = v48 - 20;
            *v48 = 0LL;
            v48[1] = 0LL;
            v48[2] = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v48, 0LL, 0LL);
            v51 = *(_QWORD *)(*(v48 - 19) + 728);
          }
          else if ( a2 == *(_QWORD *)(a1 + 736) )
          {
            if ( (__int64 **)v62[1] != &v62 )
              goto LABEL_88;
            v52 = *v62;
            if ( *(__int64 **)(*v62 + 8) != v62 )
              goto LABEL_88;
            v62 = (__int64 *)*v62;
            *(_QWORD *)(v52 + 8) = &v62;
            v50 = v48 - 23;
            *v48 = 0LL;
            v48[1] = 0LL;
            v48[2] = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v48, 0LL, 0LL);
            v51 = *(_QWORD *)(*(v48 - 22) + 736);
          }
          else
          {
            if ( (__int64 **)v62[1] != &v62 )
              goto LABEL_88;
            v53 = *v62;
            if ( *(__int64 **)(*v62 + 8) != v62 )
              goto LABEL_88;
            v62 = (__int64 *)*v62;
            *(_QWORD *)(v53 + 8) = &v62;
            v50 = v48 - 17;
            *v48 = 0LL;
            v48[1] = 0LL;
            v48[2] = 0LL;
            RtlInitializeTimerWheelEntry(0LL, v48, 0LL, 0LL);
            v51 = *(_QWORD *)(*(v48 - 16) + 720);
          }
          IppResetMulticastTimer(v51, (_DWORD)v48, (_DWORD)v50, v47, v47, 0);
          IppDereferenceLocalMulticastAddressUnderLock(v50);
        }
        goto LABEL_10;
      }
      goto LABEL_15;
    }
  }
  PoolWithTag = P;
  v19 = v17;
LABEL_15:
  memset(PoolWithTag, 0, 216 * v19);
  v20 = v69;
  while ( 1 )
  {
    v21 = v62;
    if ( v62 == (__int64 *)&v62 )
      break;
    v22 = 1;
    v61 = 1;
    if ( v75 == *(_QWORD *)(a1 + 720) )
    {
      if ( (__int64 **)v62[1] != &v62 )
        goto LABEL_88;
      v23 = (__int64 *)*v62;
      if ( *(__int64 **)(*v62 + 8) != v62 )
        goto LABEL_88;
      v62 = (__int64 *)*v62;
      v23[1] = (__int64)&v62;
      v24 = v21 - 17;
      *v21 = 0LL;
      v21[1] = 0LL;
      v21[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v21, 0LL, 0LL);
      if ( *(_DWORD *)(v20 + 17592) == 2 )
      {
        if ( v64 == 3 )
        {
          v25 = *((unsigned int *)v21 - 3);
          v26 = (unsigned int)(*((_DWORD *)v21 - 2) - 1);
          *((_DWORD *)v21 - 2) = v26;
          if ( (_DWORD)v25 )
          {
            v28 = 1LL;
            v29 = -(*((_DWORD *)v21 - 4) != 0);
            *((_DWORD *)v21 - 3) = v25 - 1;
            v68[0] = 3 - v29;
          }
          else
          {
            v68[0] = 5;
            v68[1] = 6;
            v28 = 2LL;
          }
          LOBYTE(v30) = (_DWORD)v26 != 0;
LABEL_25:
          if ( !(_BYTE)v30 )
            goto LABEL_28;
        }
        else
        {
          if ( *((_DWORD *)v21 - 4) || (v54 = 8, (__int64 *)*(v21 - 4) != v21 - 4) )
            v54 = 7;
          v55 = *((_BYTE *)v21 - 12) == 0;
          v68[0] = v54;
          v30 = *((_DWORD *)v21 - 2);
          if ( v55 )
            *((_DWORD *)v21 - 2) = --v30;
          else
            *((_BYTE *)v21 - 12) = 0;
          *((_DWORD *)v21 - 1) = 1;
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
        v33 = IppMillisecondsToTicks((1000 * (unsigned __int64)v31) >> 32, v25, v26, v27);
        IppResetMulticastTimer(*(_QWORD *)(*(v21 - 16) + 720), (_DWORD)v21, (_DWORD)v21 - 136, v33, v33, 0);
        goto LABEL_28;
      }
    }
    else if ( v75 == *(_QWORD *)(a1 + 728) )
    {
      if ( (__int64 **)v62[1] != &v62 )
        goto LABEL_88;
      v56 = *v62;
      if ( *(__int64 **)(*v62 + 8) != v62 )
        goto LABEL_88;
      v62 = (__int64 *)*v62;
      *(_QWORD *)(v56 + 8) = &v62;
      v24 = v21 - 20;
      *v21 = 0LL;
      v21[1] = 0LL;
      v21[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v21, 0LL, 0LL);
      if ( *(_DWORD *)(v20 + 17592) == 2 )
      {
        v22 = 1;
        v61 = 1;
        v28 = 1LL;
        v68[0] = (*((_DWORD *)v24 + 30) != 0) + 1;
        goto LABEL_28;
      }
    }
    else
    {
      if ( (__int64 **)v62[1] != &v62 )
        goto LABEL_88;
      v57 = *v62;
      if ( *(__int64 **)(*v62 + 8) != v62 )
        goto LABEL_88;
      v62 = (__int64 *)*v62;
      *(_QWORD *)(v57 + 8) = &v62;
      v24 = v21 - 23;
      *v21 = 0LL;
      v21[1] = 0LL;
      v21[2] = 0LL;
      RtlInitializeTimerWheelEntry(0LL, v21, 0LL, 0LL);
      if ( *(_DWORD *)(v20 + 17592) == 2 )
      {
        v28 = 1LL;
        if ( *((_DWORD *)v24 + 33) )
        {
          v22 = 0;
          v68[0] = 1;
        }
        else
        {
          v22 = 1;
          v68[0] = (*((_DWORD *)v24 + 30) != 0) + 1;
        }
        v61 = v22;
LABEL_28:
        v34 = v64;
        v35 = v68;
        do
        {
          v36 = *v35;
          if ( v34 == 3 )
          {
            LOBYTE(v26) = v22;
            IppQueueMulticastDiscoveryRecord(v24, v36, v26, &v72);
          }
          else
          {
            v76 = 0LL;
            v78 = 0;
            v58 = (const void **)v24[2];
            v79 = 0LL;
            v77 = v36;
            memmove(&v79, *v58, v66);
            v59 = &PoolWithTag[216 * v67];
            if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *, _BYTE *))(v69 + 256))(
                   a1,
                   *(unsigned __int16 *)(v69 + 58),
                   &v76,
                   v59) < 0 )
            {
              v22 = v61;
            }
            else
            {
              ++v67;
              *v71 = (__int64)v59;
              v60 = (__int64 *)(v59 + 208);
              v22 = v61;
              v71 = v60;
            }
          }
          ++v35;
          --v28;
        }
        while ( v28 );
        v6 = v65;
        v20 = v69;
      }
    }
    IppDereferenceLocalMulticastAddressUnderLock(v24);
  }
  if ( v64 == 3 )
    IppSendMulticastDiscoveryRecords(a1, &v72, PoolWithTag, &v70);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v38 = v70;
  if ( v70 )
  {
    v39 = v69;
    do
    {
      v70 = *(_QWORD *)(v38 + 208);
      v40 = *(unsigned __int16 *)(v38 + 56);
      *(_QWORD *)(v38 + 208) = 0LL;
      IppSendDatagramsCommon(v37, 0, v39, *(_QWORD *)((v40 << 6) + v39 + 544), v38);
      v37 = *(_QWORD *)(v38 + 128);
      if ( v37 )
      {
        IppDereferenceLocalAddress(v37);
        *(_QWORD *)(v38 + 128) = 0LL;
      }
      v38 = v70;
    }
    while ( v70 );
    v6 = v65;
  }
  if ( PoolWithTag != P )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v6;
}
