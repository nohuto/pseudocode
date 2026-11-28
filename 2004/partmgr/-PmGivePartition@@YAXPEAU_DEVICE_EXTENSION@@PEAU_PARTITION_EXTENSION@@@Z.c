/*
 * XREFs of ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C000A240
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0003F60 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     PartitionLength @ 0x1C00013B8 (PartitionLength.c)
 *     PmDecrementPendingPartitionsCount @ 0x1C0004574 (PmDecrementPendingPartitionsCount.c)
 *     memset @ 0x1C000BE00 (memset.c)
 */

void __fastcall PmGivePartition(struct _DEVICE_EXTENSION *a1, struct _PARTITION_EXTENSION *a2)
{
  unsigned int v4; // edi
  char v5; // r13
  __int64 v6; // r12
  __int64 v7; // rdx
  volatile signed __int32 **v8; // r12
  __int64 v9; // rax
  volatile signed __int32 *v10; // r15
  KSPIN_LOCK *v11; // rbx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  KIRQL v20; // r9
  __int64 v21; // rax
  __int64 v22; // rbx
  _DEVICE_OBJECT *v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  _IRP *v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rbx
  _DEVICE_OBJECT *v29; // rcx
  __int64 v30; // rax
  int v31; // ecx
  KIRQL v32; // al
  __int128 v33; // [rsp+28h] [rbp-79h] BYREF
  _OWORD *v34; // [rsp+38h] [rbp-69h]
  _OWORD v35[9]; // [rsp+48h] [rbp-59h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = *((_QWORD *)PmControlObject + 8);
  memset(v35, 0, sizeof(v35));
  v7 = *((_QWORD *)a2 + 1);
  v34 = 0LL;
  v8 = (volatile signed __int32 **)(v6 + 72);
  v9 = *((_QWORD *)a1 + 1);
  v33 = 0LL;
  *(_DWORD *)(v7 + 52) |= *(_DWORD *)(v9 + 52) & 0x40001;
  v10 = *v8;
  if ( *v8 != (volatile signed __int32 *)v8 )
  {
    v11 = (KSPIN_LOCK *)((char *)a1 + 112);
    while ( 1 )
    {
      KeAcquireSpinLockRaiseToDpc(v11);
      v12 = *(_OWORD *)((char *)a2 + 184);
      v35[0] = *(_OWORD *)((char *)a2 + 168);
      v13 = *(_OWORD *)((char *)a2 + 200);
      v35[1] = v12;
      v14 = *(_OWORD *)((char *)a2 + 216);
      v35[2] = v13;
      v15 = *(_OWORD *)((char *)a2 + 232);
      v35[3] = v14;
      v16 = *(_OWORD *)((char *)a2 + 248);
      v35[4] = v15;
      v17 = *(_OWORD *)((char *)a2 + 264);
      v35[5] = v16;
      v18 = *(_OWORD *)((char *)a2 + 280);
      v35[6] = v17;
      v19 = *(_OWORD *)((char *)a2 + 296);
      v35[7] = v18;
      v35[8] = v19;
      *(_QWORD *)&v35[1] = PartitionLength((__int64)a2, 1);
      *(_QWORD *)&v33 = *((_QWORD *)a2 + 1);
      *((_QWORD *)&v33 + 1) = *((_QWORD *)a1 + 3);
      v34 = v35;
      KeReleaseSpinLock(v11, v20);
      IoReuseIrp(*((PIRP *)a1 + 107), -1073741637);
      v21 = *((_QWORD *)a1 + 107);
      --*(_BYTE *)(v21 + 67);
      *(_QWORD *)(v21 + 184) -= 72LL;
      v22 = *((_QWORD *)a1 + 107);
      v23 = (_DEVICE_OBJECT *)*((_QWORD *)v10 + 5);
      v24 = *(_QWORD *)(v22 + 184);
      *(_BYTE *)v24 = 15;
      *(_QWORD *)(v22 + 24) = &v33;
      *(_DWORD *)(v24 + 8) = 1;
      *(_DWORD *)(v24 + 16) = 24;
      *(_DWORD *)(v24 + 24) = 7733248;
      IoForwardIrpSynchronously(v23, (PIRP)v22);
      v25 = *(_DWORD *)(v22 + 56);
      if ( *(int *)(v22 + 48) >= 0 )
        break;
      v10 = *(volatile signed __int32 **)v10;
      v11 = (KSPIN_LOCK *)((char *)a1 + 112);
      if ( v10 == (volatile signed __int32 *)v8 )
        goto LABEL_6;
    }
    _InterlockedIncrement(v10 + 8);
    *((_QWORD *)a2 + 14) = v10;
    if ( v25 != 1 || !(_BYTE)v33 )
      v5 = 1;
  }
LABEL_6:
  if ( *((_QWORD *)a2 + 14) && !v5
    || (v32 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14),
        *((_DWORD *)a2 + 10) &= ~2u,
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v32),
        PmDecrementPendingPartitionsCount(a1, 1),
        *((_QWORD *)a2 + 14)) )
  {
    v26 = (_IRP *)*((_QWORD *)a1 + 107);
    *(_QWORD *)&v33 = *((_QWORD *)a2 + 1);
    *((_QWORD *)&v33 + 1) = *((_QWORD *)a1 + 3);
    IoReuseIrp(v26, -1073741637);
    v27 = *((_QWORD *)a1 + 107);
    --*(_BYTE *)(v27 + 67);
    *(_QWORD *)(v27 + 184) -= 72LL;
    v28 = *((_QWORD *)a1 + 107);
    v29 = *(_DEVICE_OBJECT **)(*((_QWORD *)a2 + 14) + 40LL);
    v30 = *(_QWORD *)(v28 + 184);
    *(_BYTE *)v30 = 15;
    *(_QWORD *)(v28 + 24) = &v33;
    *(_DWORD *)(v30 + 8) = 0;
    *(_DWORD *)(v30 + 16) = 24;
    *(_DWORD *)(v30 + 24) = 7733296;
    IoForwardIrpSynchronously(v29, (PIRP)v28);
    if ( *(int *)(v28 + 48) < 0 )
    {
      v4 = 2;
    }
    else
    {
      v31 = *((_DWORD *)a1 + 163);
      LOBYTE(v4) = v31 == 0;
      *((_DWORD *)a1 + 163) = v31 + 1;
      *((_DWORD *)a2 + 26) = 1;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 162, v4);
  }
}
