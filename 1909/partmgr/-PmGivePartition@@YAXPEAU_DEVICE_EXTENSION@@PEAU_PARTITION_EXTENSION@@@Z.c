/*
 * XREFs of ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C000796C
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001FD0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x1C00025E8 (PmDecrementPendingPartitionsCount.c)
 *     PartitionLength @ 0x1C0002C54 (PartitionLength.c)
 *     memset @ 0x1C000B480 (memset.c)
 */

void __fastcall PmGivePartition(struct _DEVICE_EXTENSION *a1, struct _PARTITION_EXTENSION *a2)
{
  unsigned int v4; // edi
  char v5; // r13
  __int64 v6; // r12
  __int64 v7; // rdx
  volatile signed __int32 **v8; // r12
  volatile signed __int32 *v9; // r15
  KSPIN_LOCK *v10; // rbx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  KIRQL v19; // r9
  __int64 v20; // rax
  __int64 v21; // rbx
  _DEVICE_OBJECT *v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  _IRP *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rbx
  _DEVICE_OBJECT *v28; // rcx
  __int64 v29; // rax
  int v30; // ecx
  KIRQL v31; // al
  __int64 v32; // [rsp+28h] [rbp-79h] BYREF
  __int64 v33; // [rsp+30h] [rbp-71h]
  _OWORD *v34; // [rsp+38h] [rbp-69h]
  _OWORD v35[9]; // [rsp+48h] [rbp-59h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = *((_QWORD *)PmControlObject + 8);
  memset(v35, 0, sizeof(v35));
  v7 = *((_QWORD *)a2 + 1);
  v32 = 0LL;
  v8 = (volatile signed __int32 **)(v6 + 72);
  v33 = 0LL;
  v34 = 0LL;
  *(_DWORD *)(v7 + 52) |= *(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 0x40001;
  v9 = *v8;
  if ( *v8 != (volatile signed __int32 *)v8 )
  {
    v10 = (KSPIN_LOCK *)((char *)a1 + 112);
    while ( 1 )
    {
      KeAcquireSpinLockRaiseToDpc(v10);
      v11 = *(_OWORD *)((char *)a2 + 184);
      v35[0] = *(_OWORD *)((char *)a2 + 168);
      v12 = *(_OWORD *)((char *)a2 + 200);
      v35[1] = v11;
      v13 = *(_OWORD *)((char *)a2 + 216);
      v35[2] = v12;
      v14 = *(_OWORD *)((char *)a2 + 232);
      v35[3] = v13;
      v15 = *(_OWORD *)((char *)a2 + 248);
      v35[4] = v14;
      v16 = *(_OWORD *)((char *)a2 + 264);
      v35[5] = v15;
      v17 = *(_OWORD *)((char *)a2 + 280);
      v35[6] = v16;
      v18 = *(_OWORD *)((char *)a2 + 296);
      v35[7] = v17;
      v35[8] = v18;
      *(_QWORD *)&v35[1] = PartitionLength((__int64)a2, 1);
      v32 = *((_QWORD *)a2 + 1);
      v33 = *((_QWORD *)a1 + 3);
      v34 = v35;
      KeReleaseSpinLock(v10, v19);
      IoReuseIrp(*((PIRP *)a1 + 105), -1073741637);
      v20 = *((_QWORD *)a1 + 105);
      --*(_BYTE *)(v20 + 67);
      *(_QWORD *)(v20 + 184) -= 72LL;
      v21 = *((_QWORD *)a1 + 105);
      v22 = (_DEVICE_OBJECT *)*((_QWORD *)v9 + 5);
      v23 = *(_QWORD *)(v21 + 184);
      *(_BYTE *)v23 = 15;
      *(_QWORD *)(v21 + 24) = &v32;
      *(_DWORD *)(v23 + 8) = 1;
      *(_DWORD *)(v23 + 16) = 24;
      *(_DWORD *)(v23 + 24) = 7733248;
      IoForwardIrpSynchronously(v22, (PIRP)v21);
      v24 = *(_DWORD *)(v21 + 56);
      if ( *(int *)(v21 + 48) >= 0 )
        break;
      v9 = *(volatile signed __int32 **)v9;
      v10 = (KSPIN_LOCK *)((char *)a1 + 112);
      if ( v9 == (volatile signed __int32 *)v8 )
        goto LABEL_6;
    }
    _InterlockedIncrement(v9 + 8);
    *((_QWORD *)a2 + 14) = v9;
    if ( v24 != 1 || !(_BYTE)v32 )
      v5 = 1;
  }
LABEL_6:
  if ( *((_QWORD *)a2 + 14) && !v5
    || (v31 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14),
        *((_DWORD *)a2 + 10) &= ~2u,
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v31),
        PmDecrementPendingPartitionsCount(a1, 1),
        *((_QWORD *)a2 + 14)) )
  {
    v25 = (_IRP *)*((_QWORD *)a1 + 105);
    v32 = *((_QWORD *)a2 + 1);
    v33 = *((_QWORD *)a1 + 3);
    IoReuseIrp(v25, -1073741637);
    v26 = *((_QWORD *)a1 + 105);
    --*(_BYTE *)(v26 + 67);
    *(_QWORD *)(v26 + 184) -= 72LL;
    v27 = *((_QWORD *)a1 + 105);
    v28 = *(_DEVICE_OBJECT **)(*((_QWORD *)a2 + 14) + 40LL);
    v29 = *(_QWORD *)(v27 + 184);
    *(_BYTE *)v29 = 15;
    *(_QWORD *)(v27 + 24) = &v32;
    *(_DWORD *)(v29 + 8) = 0;
    *(_DWORD *)(v29 + 16) = 24;
    *(_DWORD *)(v29 + 24) = 7733296;
    IoForwardIrpSynchronously(v28, (PIRP)v27);
    if ( *(int *)(v27 + 48) < 0 )
    {
      v4 = 2;
    }
    else
    {
      v30 = *((_DWORD *)a1 + 159);
      LOBYTE(v4) = v30 == 0;
      *((_DWORD *)a1 + 159) = v30 + 1;
      *((_DWORD *)a2 + 26) = 1;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 158, v4);
  }
}
