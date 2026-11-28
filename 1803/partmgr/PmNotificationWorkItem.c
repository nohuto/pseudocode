/*
 * XREFs of PmNotificationWorkItem @ 0x1C0003EA0
 * Callers:
 *     <none>
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x1C0004494 (PmDecrementPendingPartitionsCount.c)
 *     PmPartitionChanged @ 0x1C0006654 (PmPartitionChanged.c)
 *     PmQueryDepends @ 0x1C00067CC (PmQueryDepends.c)
 *     PmTakePartition @ 0x1C0006F58 (PmTakePartition.c)
 *     PmDeletePartition @ 0x1C0007128 (PmDeletePartition.c)
 *     PmGivePartition @ 0x1C0009084 (PmGivePartition.c)
 *     PmQueryVeto @ 0x1C000D370 (PmQueryVeto.c)
 *     PmSplitAndRedirect @ 0x1C000D524 (PmSplitAndRedirect.c)
 *     PmPowerChanged @ 0x1C001BA6C (PmPowerChanged.c)
 *     PmTakeDisk @ 0x1C001D480 (PmTakeDisk.c)
 *     PmGiveDisk @ 0x1C001DDAC (PmGiveDisk.c)
 *     PmSendTelemetry @ 0x1C001F1B0 (PmSendTelemetry.c)
 */

void __fastcall PmNotificationWorkItem(_QWORD *DeviceObject, PVOID Context)
{
  __int64 v2; // rdi
  int v3; // r15d
  char v4; // r12
  char v5; // r14
  KIRQL v6; // al
  unsigned int v7; // edx
  int v8; // r10d
  unsigned int v9; // r13d
  _QWORD *i; // rcx
  int v11; // edx
  int v12; // eax
  int v13; // r8d
  int v14; // eax
  int v15; // ecx
  __int64 *v16; // rcx
  __int64 **v17; // rsi
  __int64 *v18; // rax
  __int64 *v19; // rax
  __int64 ***v20; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // rdx
  __int64 ***v23; // rax
  __int64 *v24; // rcx
  _QWORD *v25; // rdx
  __int64 ***v26; // rax
  __int64 *v27; // rcx
  __int64 v28; // rdx
  _QWORD *v29; // rax
  int v30; // eax
  _QWORD *v31; // rdx
  __int64 ***v32; // rax
  __int64 *v33; // rax
  __int64 v34; // r8
  __int64 **v35; // rax
  __int64 *v36; // rax
  __int64 v37; // rax
  _QWORD *v38; // rdx
  __int64 ***v39; // rax
  unsigned int v40; // eax
  __int64 *v41; // [rsp+30h] [rbp-50h] BYREF
  __int64 **v42; // [rsp+38h] [rbp-48h]
  __int64 *v43; // [rsp+40h] [rbp-40h] BYREF
  __int64 **v44; // [rsp+48h] [rbp-38h]
  __int64 *v45; // [rsp+50h] [rbp-30h] BYREF
  __int64 **v46; // [rsp+58h] [rbp-28h]
  __int64 *v47; // [rsp+60h] [rbp-20h] BYREF
  __int64 **v48; // [rsp+68h] [rbp-18h]
  __int64 *v49; // [rsp+70h] [rbp-10h] BYREF
  __int64 **v50; // [rsp+78h] [rbp-8h]
  KIRQL v51; // [rsp+B0h] [rbp+30h]

  v2 = DeviceObject[8];
  v44 = &v43;
  v3 = 0;
  v4 = 0;
  v43 = (__int64 *)&v43;
  v5 = 0;
  v48 = &v47;
  v47 = (__int64 *)&v47;
  v50 = &v49;
  v49 = (__int64 *)&v49;
  v46 = &v45;
  v45 = (__int64 *)&v45;
  v42 = &v41;
  v41 = (__int64 *)&v41;
  while ( 1 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 64), Executive, 0, 0, 0LL);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 120));
    v7 = *(_DWORD *)(v2 + 504);
    v8 = 0;
    v9 = 0;
    v51 = v6;
    if ( (v7 & 2) != 0 )
    {
      for ( i = *(_QWORD **)(v2 + 896); i != (_QWORD *)(v2 + 896); i = (_QWORD *)*i )
      {
        *((_DWORD *)i - 2) = 0;
        v11 = *(_DWORD *)(v2 + 504);
        if ( (v11 & 0x10) != 0 || (v12 = *((_DWORD *)i - 10), (v12 & 4) != 0) )
        {
          *(_DWORD *)(v2 + 504) = v11 | 0x400;
          *((_DWORD *)i - 10) |= 8u;
          v28 = *i;
          if ( *(_QWORD **)(*i + 8LL) != i || (v29 = (_QWORD *)i[1], (_QWORD *)*v29 != i) )
            __fastfail(3u);
          *v29 = v28;
          *(_QWORD *)(v28 + 8) = v29;
          v30 = *((_DWORD *)i - 10);
          if ( (v30 & 2) != 0 )
          {
            *((_DWORD *)i - 10) = v30 & 0xFFFFFFFD;
            ++v3;
          }
          v31 = v42;
          v32 = (__int64 ***)(i - 3);
          if ( *v42 != (__int64 *)&v41 )
            __fastfail(3u);
          v32[1] = v42;
          *v32 = &v41;
          *v31 = v32;
          v42 = (__int64 **)(i - 3);
        }
        else if ( (v11 & 8) != 0 || (v11 & 0x200) != 0 || (v12 & 0x80u) != 0 )
        {
          if ( *(i - 4) )
          {
            v38 = v42;
            v39 = (__int64 ***)(i - 3);
            if ( *v42 != (__int64 *)&v41 )
              __fastfail(3u);
            v39[1] = v42;
            *v39 = &v41;
            *v38 = v39;
            v42 = (__int64 **)(i - 3);
            v12 = *((_DWORD *)i - 10);
          }
          v40 = v12 & 0xFFFFFF7E;
          *((_DWORD *)i - 10) = v40;
          if ( (v40 & 2) != 0 )
          {
            *((_DWORD *)i - 10) = v40 & 0xFFFFFFFD;
            ++v3;
          }
        }
        else if ( (v11 & 0x1E0) != 0 )
        {
          if ( *(i - 4) || (v37 = *(i - 6)) != 0 && *(_QWORD *)(v37 + 56) )
          {
            v22 = v44;
            v23 = (__int64 ***)(i - 3);
            if ( *v44 != (__int64 *)&v43 )
              __fastfail(3u);
            v23[1] = v44;
            *v23 = &v43;
            *v22 = v23;
            v44 = (__int64 **)(i - 3);
          }
        }
        else
        {
          v13 = *(_DWORD *)(i - 5) & 0x10;
          if ( (v12 & 0x10) != 0 )
          {
            *(_DWORD *)(v2 + 504) = v11 | 0x400;
            if ( *(i - 4) )
            {
              v25 = v46;
              v26 = (__int64 ***)(i - 3);
              if ( *v46 != (__int64 *)&v45 )
                __fastfail(3u);
              v26[1] = v46;
              *v26 = &v45;
              *v25 = v26;
              v46 = (__int64 **)(i - 3);
            }
            *((_DWORD *)i - 2) |= v13;
            *((_DWORD *)i - 10) &= ~v13;
            v8 |= v13;
          }
          else if ( (v12 & 1) == 0 && (v12 & 0x20) == 0 )
          {
            *(_DWORD *)(v2 + 504) = v11 | 0x400;
            v20 = (__int64 ***)(i - 3);
            v21 = v48;
            if ( *v48 != (__int64 *)&v47 )
              __fastfail(3u);
            v20[1] = v48;
            *v20 = &v47;
            *v21 = v20;
            v48 = (__int64 **)(i - 3);
            *((_DWORD *)i - 10) |= 2u;
            ++*(_DWORD *)(v2 + 880);
            *((_DWORD *)i - 10) |= 1u;
          }
        }
      }
      v14 = *(_DWORD *)(v2 + 504);
      if ( (v14 & 0x10) != 0 || (v14 & 0x200) != 0 )
      {
        v7 = *(_DWORD *)(v2 + 504);
        if ( (v14 & 4) != 0 )
        {
          v7 = v14 & 0xFFFFFFFB;
          v9 = 16;
          *(_DWORD *)(v2 + 504) = v14 & 0xFFFFFFFB;
        }
      }
      else
      {
        v7 = *(_DWORD *)(v2 + 504);
        if ( (v14 & 4) == 0 )
        {
          v9 = 4;
          *(_DWORD *)(v2 + 504) = v14 | 4;
          v7 = *(_DWORD *)(v2 + 504);
          ++*(_DWORD *)(v2 + 880);
          ++v3;
        }
      }
    }
    v15 = v7 & 0x7E0;
    if ( (v7 & 0x7E0) != 0 )
    {
      *(_DWORD *)(v2 + 504) = v7 & ~v15;
      v9 |= v15;
    }
    if ( v43 == (__int64 *)&v43
      && !v9
      && v47 == (__int64 *)&v47
      && !v8
      && v45 == (__int64 *)&v45
      && v41 == (__int64 *)&v41 )
    {
      *(_BYTE *)(v2 + 816) = 0;
      KeSetEvent((PRKEVENT)(v2 + 824), 0, 0);
      v4 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 120), v51);
    KeReleaseMutex((PRKMUTEX)(v2 + 64), 0);
    if ( v4 )
      break;
    while ( 1 )
    {
      v17 = (__int64 **)v41;
      if ( v41 == (__int64 *)&v41 )
        break;
      if ( (__int64 **)v41[1] != &v41 || (v33 = (__int64 *)*v41, *(__int64 **)(*v41 + 8) != v41) )
        __fastfail(3u);
      v41 = (__int64 *)*v41;
      v34 = v9 >> 4;
      v33[1] = (__int64)&v41;
      LOBYTE(v34) = (v9 & 0x10) != 0;
      PmTakePartition(v2, v17 - 8, v34);
      if ( (*(_DWORD *)(v17 - 2) & 8) != 0 )
      {
        v35 = v50;
        if ( *v50 != (__int64 *)&v49 )
          __fastfail(3u);
        v17[1] = (__int64 *)v50;
        *v17 = (__int64 *)&v49;
        *v35 = (__int64 *)v17;
        v50 = v17;
      }
    }
    if ( (v9 & 0x10) != 0 )
      PmTakeDisk(v2);
    if ( (v9 & 0x40) != 0 )
      PmQueryDepends(v2, &v43);
    if ( (v9 & 0x80u) != 0 )
      PmPowerChanged(v2, &v43);
    if ( (v9 & 0x20) != 0 )
      PmSplitAndRedirect(v2, &v43);
    if ( (v9 & 0x100) != 0 )
      PmQueryVeto(v2, &v43);
    if ( (v9 & 0x400) != 0 )
      v5 = 1;
    while ( v43 != (__int64 *)&v43 )
    {
      if ( (__int64 **)v43[1] != &v43 || (v24 = (__int64 *)*v43, *(__int64 **)(*v43 + 8) != v43) )
        __fastfail(3u);
      v43 = (__int64 *)*v43;
      v24[1] = (__int64)&v43;
    }
    while ( 1 )
    {
      v18 = v45;
      if ( v45 == (__int64 *)&v45 )
        break;
      if ( (__int64 **)v45[1] != &v45 || (v27 = (__int64 *)*v45, *(__int64 **)(*v45 + 8) != v45) )
        __fastfail(3u);
      v45 = (__int64 *)*v45;
      v27[1] = (__int64)&v45;
      if ( (v18[2] & 0x10) != 0 )
        PmPartitionChanged(v2, v18 - 8);
    }
    if ( (v9 & 4) != 0 )
      PmGiveDisk(v2);
    while ( v47 != (__int64 *)&v47 )
    {
      if ( (__int64 **)v47[1] != &v47 || (v19 = (__int64 *)*v47, *(__int64 **)(*v47 + 8) != v47) )
        __fastfail(3u);
      v47 = (__int64 *)*v47;
      v19[1] = (__int64)&v47;
      PmGivePartition((struct _DEVICE_EXTENSION *)v2);
    }
  }
  PmDecrementPendingPartitionsCount((struct _DEVICE_EXTENSION *)v2);
  if ( v5 )
    PmSendTelemetry((struct _DEVICE_EXTENSION *)v2);
  while ( 1 )
  {
    v16 = v49;
    if ( v49 == (__int64 *)&v49 )
      break;
    if ( (__int64 **)v49[1] != &v49 || (v36 = (__int64 *)*v49, *(__int64 **)(*v49 + 8) != v49) )
      __fastfail(3u);
    v49 = (__int64 *)*v49;
    v36[1] = (__int64)&v49;
    PmDeletePartition(v16 - 8);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 128), *(PVOID *)(v2 + 848), 0x20u);
}
