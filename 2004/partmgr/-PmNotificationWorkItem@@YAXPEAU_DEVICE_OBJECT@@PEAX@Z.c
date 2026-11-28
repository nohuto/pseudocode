/*
 * XREFs of ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0003F60
 * Callers:
 *     <none>
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x1C0004574 (PmDecrementPendingPartitionsCount.c)
 *     ?PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C0006CD4 (-PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z @ 0x1C00072E8 (-PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z.c)
 *     PmDeletePartition @ 0x1C0007634 (PmDeletePartition.c)
 *     ?PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C00077D0 (-PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C000A240 (-PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmQueryVeto@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C00102B4 (-PmQueryVeto@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C0010470 (-PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmPowerChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C001DB3C (-PmPowerChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmTakeDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001F248 (-PmTakeDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSendTelemetry @ 0x1C0020288 (PmSendTelemetry.c)
 *     ?PmGiveDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0023680 (-PmGiveDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

void __fastcall PmNotificationWorkItem(_QWORD *DeviceObject, PVOID Context)
{
  __int64 v2; // rdi
  int v3; // r15d
  char v4; // r12
  char v5; // r14
  KIRQL v6; // al
  int v7; // ecx
  int v8; // r10d
  int v9; // r13d
  _QWORD *i; // rax
  int v11; // ecx
  int v12; // edx
  int v13; // r8d
  int v14; // edx
  __int64 *v15; // rcx
  __int64 **v16; // rsi
  __int64 *v17; // rax
  __int64 *v18; // rdx
  __int64 *v19; // rax
  __int64 ***v20; // rcx
  _QWORD *v21; // rdx
  int v22; // eax
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v24; // rcx
  _LIST_ENTRY *Flink; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  int v28; // ecx
  _QWORD *v29; // rdx
  __int64 ***v30; // rcx
  __int64 *v31; // rax
  __int64 **v32; // rax
  __int64 *v33; // rax
  _QWORD *v34; // rdx
  __int64 ***v35; // rcx
  __int64 *v36; // rcx
  __int64 v37; // rcx
  _QWORD *v38; // rdx
  __int64 ***v39; // rcx
  __int64 *v40; // [rsp+30h] [rbp-50h] BYREF
  __int64 **v41; // [rsp+38h] [rbp-48h]
  struct _LIST_ENTRY v42; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v43; // [rsp+50h] [rbp-30h] BYREF
  __int64 **v44; // [rsp+58h] [rbp-28h]
  __int64 *v45; // [rsp+60h] [rbp-20h] BYREF
  __int64 **v46; // [rsp+68h] [rbp-18h]
  __int64 *v47; // [rsp+70h] [rbp-10h] BYREF
  __int64 **v48; // [rsp+78h] [rbp-8h]
  KIRQL v49; // [rsp+B0h] [rbp+30h]

  v2 = DeviceObject[8];
  v42.Blink = &v42;
  v3 = 0;
  v4 = 0;
  v42.Flink = &v42;
  v5 = 0;
  v46 = &v45;
  v45 = (__int64 *)&v45;
  v48 = &v47;
  v47 = (__int64 *)&v47;
  v44 = &v43;
  v43 = (__int64 *)&v43;
  v41 = &v40;
  v40 = (__int64 *)&v40;
  while ( 1 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
    v7 = *(_DWORD *)(v2 + 512);
    v8 = 0;
    v9 = 0;
    v49 = v6;
    if ( (v7 & 2) != 0 )
    {
      for ( i = *(_QWORD **)(v2 + 896); i != (_QWORD *)(v2 + 896); i = (_QWORD *)*i )
      {
        *((_DWORD *)i - 2) = 0;
        v11 = *(_DWORD *)(v2 + 512);
        if ( (v11 & 0x10) != 0 || (v12 = *((_DWORD *)i - 26), (v12 & 4) != 0) )
        {
          *(_DWORD *)(v2 + 512) = v11 | 0x400;
          *((_DWORD *)i - 26) |= 8u;
          v26 = *i;
          if ( *(_QWORD **)(*i + 8LL) != i )
            goto LABEL_85;
          v27 = (_QWORD *)i[1];
          if ( (_QWORD *)*v27 != i )
            goto LABEL_85;
          *v27 = v26;
          *(_QWORD *)(v26 + 8) = v27;
          v28 = *((_DWORD *)i - 26);
          if ( (v28 & 2) != 0 )
          {
            *((_DWORD *)i - 26) = v28 & 0xFFFFFFFD;
            ++v3;
          }
          v29 = v41;
          v30 = (__int64 ***)(i - 3);
          if ( *v41 != (__int64 *)&v40 )
LABEL_85:
            __fastfail(3u);
          v30[1] = v41;
          *v30 = &v40;
          *v29 = v30;
          v41 = (__int64 **)(i - 3);
        }
        else if ( (v11 & 8) != 0 || (v11 & 0x200) != 0 || (v12 & 0x100) != 0 )
        {
          if ( *(i - 4) )
          {
            v38 = v41;
            v39 = (__int64 ***)(i - 3);
            if ( *v41 != (__int64 *)&v40 )
              goto LABEL_85;
            v39[1] = v41;
            *v39 = &v40;
            *v38 = v39;
            v41 = (__int64 **)(i - 3);
            v12 = *((_DWORD *)i - 26);
          }
          *((_DWORD *)i - 26) = v12 & 0xFFFFFEFE;
          if ( (v12 & 2) != 0 )
          {
            *((_DWORD *)i - 26) = v12 & 0xFFFFFEFC;
            ++v3;
          }
        }
        else if ( (v11 & 0x1E0) != 0 )
        {
          if ( *(i - 4) || (v37 = *(i - 14)) != 0 && *(_QWORD *)(v37 + 112) )
          {
            Blink = v42.Blink;
            v24 = (_LIST_ENTRY *)(i - 3);
            if ( v42.Blink->Flink != &v42 )
              goto LABEL_85;
            v24->Blink = v42.Blink;
            v24->Flink = &v42;
            Blink->Flink = v24;
            v42.Blink = (_LIST_ENTRY *)(i - 3);
          }
        }
        else
        {
          v13 = *(_DWORD *)(i - 13) & 0x30;
          if ( (v12 & 0x30) != 0 )
          {
            *(_DWORD *)(v2 + 512) = v11 | 0x400;
            if ( *(i - 4) )
            {
              v34 = v44;
              v35 = (__int64 ***)(i - 3);
              if ( *v44 != (__int64 *)&v43 )
                goto LABEL_85;
              v35[1] = v44;
              *v35 = &v43;
              *v34 = v35;
              v44 = (__int64 **)(i - 3);
            }
            *((_DWORD *)i - 2) |= v13;
            *((_DWORD *)i - 26) &= ~v13;
            v8 |= v13;
          }
          else if ( (v12 & 1) == 0 && (v12 & 0x40) == 0 )
          {
            *(_DWORD *)(v2 + 512) = v11 | 0x400;
            v20 = (__int64 ***)(i - 3);
            v21 = v46;
            if ( *v46 != (__int64 *)&v45 )
              goto LABEL_85;
            v20[1] = v46;
            *v20 = &v45;
            *v21 = v20;
            v46 = (__int64 **)(i - 3);
            *((_DWORD *)i - 26) |= 2u;
            ++*(_DWORD *)(v2 + 880);
            *((_DWORD *)i - 26) |= 1u;
          }
        }
      }
      v7 = *(_DWORD *)(v2 + 512);
      if ( (v7 & 0x10) != 0 || (v7 & 0x200) != 0 )
      {
        if ( (v7 & 4) != 0 )
        {
          v7 &= ~4u;
          v9 = 16;
          *(_DWORD *)(v2 + 512) = v7;
        }
      }
      else if ( (v7 & 4) == 0 )
      {
        v22 = *(_DWORD *)(v2 + 880) + 1;
        *(_DWORD *)(v2 + 512) = v7 | 4;
        v7 = *(_DWORD *)(v2 + 512);
        ++v3;
        *(_DWORD *)(v2 + 880) = v22;
        v9 = 4;
      }
    }
    v14 = v7 & 0x7E0;
    if ( (v7 & 0x7E0) != 0 )
    {
      *(_DWORD *)(v2 + 512) = v7 & ~v14;
      v9 |= v14;
    }
    if ( v42.Flink == &v42 && !v9 && v45 == (__int64 *)&v45 && !v8 && v43 == (__int64 *)&v43 && v40 == (__int64 *)&v40 )
    {
      *(_BYTE *)(v2 + 816) = 0;
      KeSetEvent((PRKEVENT)(v2 + 824), 0, 0);
      v4 = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v49);
    KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
    if ( v4 )
      break;
    while ( 1 )
    {
      v16 = (__int64 **)v40;
      if ( v40 == (__int64 *)&v40 )
        break;
      if ( (__int64 **)v40[1] != &v40 )
        goto LABEL_85;
      v31 = (__int64 *)*v40;
      if ( *(__int64 **)(*v40 + 8) != v40 )
        goto LABEL_85;
      v40 = (__int64 *)*v40;
      v31[1] = (__int64)&v40;
      PmTakePartition((struct _DEVICE_EXTENSION *)v2, (struct _PARTITION_EXTENSION *)(v16 - 15), (v9 & 0x10) != 0);
      if ( (*(_DWORD *)(v16 - 10) & 8) != 0 )
      {
        v32 = v48;
        if ( *v48 != (__int64 *)&v47 )
          goto LABEL_85;
        v16[1] = (__int64 *)v48;
        *v16 = (__int64 *)&v47;
        *v32 = (__int64 *)v16;
        v48 = v16;
      }
    }
    if ( (v9 & 0x10) != 0 )
      PmTakeDisk((struct _DEVICE_EXTENSION *)v2);
    if ( (v9 & 0x40) != 0 )
      PmQueryDepends((struct _DEVICE_EXTENSION *)v2, &v42);
    if ( (v9 & 0x80u) != 0 )
      PmPowerChanged((struct _DEVICE_EXTENSION *)v2, &v42);
    if ( (v9 & 0x20) != 0 )
      PmSplitAndRedirect((struct _DEVICE_EXTENSION *)v2, &v42);
    if ( (v9 & 0x100) != 0 )
      PmQueryVeto((struct _DEVICE_EXTENSION *)v2, &v42);
    if ( (v9 & 0x400) != 0 )
      v5 = 1;
    while ( v42.Flink != &v42 )
    {
      if ( v42.Flink->Blink != &v42 )
        goto LABEL_85;
      Flink = v42.Flink->Flink;
      if ( v42.Flink->Flink->Blink != v42.Flink )
        goto LABEL_85;
      v42.Flink = v42.Flink->Flink;
      Flink->Blink = &v42;
    }
    while ( 1 )
    {
      v17 = v43;
      if ( v43 == (__int64 *)&v43 )
        break;
      if ( (__int64 **)v43[1] != &v43 )
        goto LABEL_85;
      v36 = (__int64 *)*v43;
      if ( *(__int64 **)(*v43 + 8) != v43 )
        goto LABEL_85;
      v43 = (__int64 *)*v43;
      v36[1] = (__int64)&v43;
      if ( (v17[2] & 0x10) != 0 )
        PmPartitionChanged((struct _DEVICE_EXTENSION *)v2, (struct _PARTITION_EXTENSION *)(v17 - 15));
    }
    if ( (v9 & 4) != 0 )
      PmGiveDisk((struct _DEVICE_EXTENSION *)v2);
    while ( 1 )
    {
      v18 = v45;
      if ( v45 == (__int64 *)&v45 )
        break;
      if ( (__int64 **)v45[1] != &v45 )
        goto LABEL_85;
      v19 = (__int64 *)*v45;
      if ( *(__int64 **)(*v45 + 8) != v45 )
        goto LABEL_85;
      v45 = (__int64 *)*v45;
      v19[1] = (__int64)&v45;
      PmGivePartition((struct _DEVICE_EXTENSION *)v2, (struct _PARTITION_EXTENSION *)(v18 - 15));
    }
  }
  PmDecrementPendingPartitionsCount((struct _DEVICE_EXTENSION *)v2);
  if ( v5 )
    PmSendTelemetry((struct _DEVICE_EXTENSION *)v2);
  while ( 1 )
  {
    v15 = v47;
    if ( v47 == (__int64 *)&v47 )
      break;
    if ( (__int64 **)v47[1] != &v47 )
      goto LABEL_85;
    v33 = (__int64 *)*v47;
    if ( *(__int64 **)(*v47 + 8) != v47 )
      goto LABEL_85;
    v47 = (__int64 *)*v47;
    v33[1] = (__int64)&v47;
    PmDeletePartition(v15 - 15);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), *(PVOID *)(v2 + 848), 0x20u);
}
