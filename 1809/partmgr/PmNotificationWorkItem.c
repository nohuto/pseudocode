/*
 * XREFs of PmNotificationWorkItem @ 0x1C0002000
 * Callers:
 *     <none>
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x1C0002644 (PmDecrementPendingPartitionsCount.c)
 *     PmQueryDepends @ 0x1C0004A4C (PmQueryDepends.c)
 *     PmTakePartition @ 0x1C00050E4 (PmTakePartition.c)
 *     PmPartitionChanged @ 0x1C0005300 (PmPartitionChanged.c)
 *     PmDeletePartition @ 0x1C000556C (PmDeletePartition.c)
 *     PmGivePartition @ 0x1C00078D0 (PmGivePartition.c)
 *     PmQueryVeto @ 0x1C000E954 (PmQueryVeto.c)
 *     PmSplitAndRedirect @ 0x1C000EB18 (PmSplitAndRedirect.c)
 *     PmPowerChanged @ 0x1C001CCBC (PmPowerChanged.c)
 *     PmTakeDisk @ 0x1C001D478 (PmTakeDisk.c)
 *     PmGiveDisk @ 0x1C001EE70 (PmGiveDisk.c)
 *     PmSendTelemetry @ 0x1C001F178 (PmSendTelemetry.c)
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
  int v11; // eax
  int v12; // edx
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
  __int64 v25; // rdx
  _QWORD *v26; // rax
  int v27; // eax
  _QWORD *v28; // rdx
  __int64 ***v29; // rax
  __int64 *v30; // rax
  __int64 v31; // r8
  __int64 **v32; // rax
  __int64 *v33; // rax
  _QWORD *v34; // rdx
  __int64 ***v35; // rax
  __int64 *v36; // rcx
  __int64 v37; // rax
  _QWORD *v38; // rdx
  __int64 ***v39; // rax
  __int64 *v40; // [rsp+30h] [rbp-50h] BYREF
  __int64 **v41; // [rsp+38h] [rbp-48h]
  __int64 *v42; // [rsp+40h] [rbp-40h] BYREF
  __int64 **v43; // [rsp+48h] [rbp-38h]
  __int64 *v44; // [rsp+50h] [rbp-30h] BYREF
  __int64 **v45; // [rsp+58h] [rbp-28h]
  __int64 *v46; // [rsp+60h] [rbp-20h] BYREF
  __int64 **v47; // [rsp+68h] [rbp-18h]
  __int64 *v48; // [rsp+70h] [rbp-10h] BYREF
  __int64 **v49; // [rsp+78h] [rbp-8h]
  KIRQL v50; // [rsp+B0h] [rbp+30h]

  v2 = DeviceObject[8];
  v43 = &v42;
  v3 = 0;
  v4 = 0;
  v42 = (__int64 *)&v42;
  v5 = 0;
  v47 = &v46;
  v46 = (__int64 *)&v46;
  v49 = &v48;
  v48 = (__int64 *)&v48;
  v45 = &v44;
  v44 = (__int64 *)&v44;
  v41 = &v40;
  v40 = (__int64 *)&v40;
  while ( 1 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 64), Executive, 0, 0, 0LL);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 120));
    v7 = *(_DWORD *)(v2 + 504);
    v8 = 0;
    v9 = 0;
    v50 = v6;
    if ( (v7 & 2) != 0 )
    {
      for ( i = *(_QWORD **)(v2 + 888); i != (_QWORD *)(v2 + 888); i = (_QWORD *)*i )
      {
        *((_DWORD *)i - 2) = 0;
        v11 = *(_DWORD *)(v2 + 504);
        if ( (v11 & 0x10) != 0 || (v12 = *((_DWORD *)i - 10), (v12 & 4) != 0) )
        {
          *(_DWORD *)(v2 + 504) = v11 | 0x400;
          *((_DWORD *)i - 10) |= 8u;
          v25 = *i;
          if ( *(_QWORD **)(*i + 8LL) != i )
            goto LABEL_88;
          v26 = (_QWORD *)i[1];
          if ( (_QWORD *)*v26 != i )
            goto LABEL_88;
          *v26 = v25;
          *(_QWORD *)(v25 + 8) = v26;
          v27 = *((_DWORD *)i - 10);
          if ( (v27 & 2) != 0 )
          {
            *((_DWORD *)i - 10) = v27 & 0xFFFFFFFD;
            ++v3;
          }
          v28 = v41;
          v29 = (__int64 ***)(i - 3);
          if ( *v41 != (__int64 *)&v40 )
LABEL_88:
            __fastfail(3u);
          v29[1] = v41;
          *v29 = &v40;
          *v28 = v29;
          v41 = (__int64 **)(i - 3);
        }
        else if ( (v11 & 8) != 0 || (v11 & 0x200) != 0 || (v12 & 0x80u) != 0 )
        {
          if ( *(i - 4) )
          {
            v38 = v41;
            v39 = (__int64 ***)(i - 3);
            if ( *v41 != (__int64 *)&v40 )
              goto LABEL_88;
            v39[1] = v41;
            *v39 = &v40;
            *v38 = v39;
            v41 = (__int64 **)(i - 3);
            v12 = *((_DWORD *)i - 10);
          }
          *((_DWORD *)i - 10) = v12 & 0xFFFFFF7E;
          if ( (v12 & 2) != 0 )
          {
            *((_DWORD *)i - 10) = v12 & 0xFFFFFF7C;
            ++v3;
          }
        }
        else if ( (v11 & 0x1E0) != 0 )
        {
          if ( *(i - 4) || (v37 = *(i - 6)) != 0 && *(_QWORD *)(v37 + 56) )
          {
            v22 = v43;
            v23 = (__int64 ***)(i - 3);
            if ( *v43 != (__int64 *)&v42 )
              goto LABEL_88;
            v23[1] = v43;
            *v23 = &v42;
            *v22 = v23;
            v43 = (__int64 **)(i - 3);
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
              v34 = v45;
              v35 = (__int64 ***)(i - 3);
              if ( *v45 != (__int64 *)&v44 )
                goto LABEL_88;
              v35[1] = v45;
              *v35 = &v44;
              *v34 = v35;
              v45 = (__int64 **)(i - 3);
            }
            *((_DWORD *)i - 2) |= v13;
            *((_DWORD *)i - 10) &= ~v13;
            v8 |= v13;
          }
          else if ( (v12 & 1) == 0 && (v12 & 0x20) == 0 )
          {
            *(_DWORD *)(v2 + 504) = v11 | 0x400;
            v20 = (__int64 ***)(i - 3);
            v21 = v47;
            if ( *v47 != (__int64 *)&v46 )
              goto LABEL_88;
            v20[1] = v47;
            *v20 = &v46;
            *v21 = v20;
            v47 = (__int64 **)(i - 3);
            *((_DWORD *)i - 10) |= 2u;
            ++*(_DWORD *)(v2 + 872);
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
          ++*(_DWORD *)(v2 + 872);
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
    if ( v42 == (__int64 *)&v42
      && !v9
      && v46 == (__int64 *)&v46
      && !v8
      && v44 == (__int64 *)&v44
      && v40 == (__int64 *)&v40 )
    {
      *(_BYTE *)(v2 + 808) = 0;
      KeSetEvent((PRKEVENT)(v2 + 816), 0, 0);
      v4 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 120), v50);
    KeReleaseMutex((PRKMUTEX)(v2 + 64), 0);
    if ( v4 )
      break;
    while ( 1 )
    {
      v17 = (__int64 **)v40;
      if ( v40 == (__int64 *)&v40 )
        break;
      if ( (__int64 **)v40[1] != &v40 )
        goto LABEL_88;
      v30 = (__int64 *)*v40;
      if ( *(__int64 **)(*v40 + 8) != v40 )
        goto LABEL_88;
      v40 = (__int64 *)*v40;
      v31 = v9 >> 4;
      v30[1] = (__int64)&v40;
      LOBYTE(v31) = (v9 & 0x10) != 0;
      PmTakePartition(v2, v17 - 8, v31);
      if ( (*(_DWORD *)(v17 - 2) & 8) != 0 )
      {
        v32 = v49;
        if ( *v49 != (__int64 *)&v48 )
          goto LABEL_88;
        v17[1] = (__int64 *)v49;
        *v17 = (__int64 *)&v48;
        *v32 = (__int64 *)v17;
        v49 = v17;
      }
    }
    if ( (v9 & 0x10) != 0 )
      PmTakeDisk(v2);
    if ( (v9 & 0x40) != 0 )
      PmQueryDepends(v2, &v42);
    if ( (v9 & 0x80u) != 0 )
      PmPowerChanged(v2, &v42);
    if ( (v9 & 0x20) != 0 )
      PmSplitAndRedirect(v2, &v42);
    if ( (v9 & 0x100) != 0 )
      PmQueryVeto(v2, &v42);
    if ( (v9 & 0x400) != 0 )
      v5 = 1;
    while ( v42 != (__int64 *)&v42 )
    {
      if ( (__int64 **)v42[1] != &v42 )
        goto LABEL_88;
      v24 = (__int64 *)*v42;
      if ( *(__int64 **)(*v42 + 8) != v42 )
        goto LABEL_88;
      v42 = (__int64 *)*v42;
      v24[1] = (__int64)&v42;
    }
    while ( 1 )
    {
      v18 = v44;
      if ( v44 == (__int64 *)&v44 )
        break;
      if ( (__int64 **)v44[1] != &v44 )
        goto LABEL_88;
      v36 = (__int64 *)*v44;
      if ( *(__int64 **)(*v44 + 8) != v44 )
        goto LABEL_88;
      v44 = (__int64 *)*v44;
      v36[1] = (__int64)&v44;
      if ( (v18[2] & 0x10) != 0 )
        PmPartitionChanged(v2, v18 - 8);
    }
    if ( (v9 & 4) != 0 )
      PmGiveDisk(v2);
    while ( v46 != (__int64 *)&v46 )
    {
      if ( (__int64 **)v46[1] != &v46 )
        goto LABEL_88;
      v19 = (__int64 *)*v46;
      if ( *(__int64 **)(*v46 + 8) != v46 )
        goto LABEL_88;
      v46 = (__int64 *)*v46;
      v19[1] = (__int64)&v46;
      PmGivePartition((struct _DEVICE_EXTENSION *)v2);
    }
  }
  PmDecrementPendingPartitionsCount((struct _DEVICE_EXTENSION *)v2);
  if ( v5 )
    PmSendTelemetry((struct _DEVICE_EXTENSION *)v2);
  while ( 1 )
  {
    v16 = v48;
    if ( v48 == (__int64 *)&v48 )
      break;
    if ( (__int64 **)v48[1] != &v48 )
      goto LABEL_88;
    v33 = (__int64 *)*v48;
    if ( *(__int64 **)(*v48 + 8) != v48 )
      goto LABEL_88;
    v48 = (__int64 *)*v48;
    v33[1] = (__int64)&v48;
    PmDeletePartition(v16 - 8);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 128), *(PVOID *)(v2 + 840), 0x20u);
}
