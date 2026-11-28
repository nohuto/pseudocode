/*
 * XREFs of ?PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C00055D8
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001FD0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     PartitionLength @ 0x1C0002C54 (PartitionLength.c)
 *     memset @ 0x1C000B480 (memset.c)
 */

void __fastcall PmPartitionChanged(struct _DEVICE_EXTENSION *a1, struct _PARTITION_EXTENSION *a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  KIRQL v11; // r9
  __int64 v12; // rax
  _IRP *v13; // rdx
  _DEVICE_OBJECT *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+28h] [rbp-B0h]
  _OWORD *v18; // [rsp+30h] [rbp-A8h]
  _OWORD v19[9]; // [rsp+40h] [rbp-98h] BYREF

  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  if ( *((_QWORD *)a2 + 14) )
  {
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v4 = *(_OWORD *)((char *)a2 + 184);
    v19[0] = *(_OWORD *)((char *)a2 + 168);
    v5 = *(_OWORD *)((char *)a2 + 200);
    v19[1] = v4;
    v6 = *(_OWORD *)((char *)a2 + 216);
    v19[2] = v5;
    v7 = *(_OWORD *)((char *)a2 + 232);
    v19[3] = v6;
    v8 = *(_OWORD *)((char *)a2 + 248);
    v19[4] = v7;
    v9 = *(_OWORD *)((char *)a2 + 264);
    v19[5] = v8;
    v10 = *(_OWORD *)((char *)a2 + 296);
    v19[6] = v9;
    v19[7] = *(_OWORD *)((char *)a2 + 280);
    v19[8] = v10;
    *(_QWORD *)&v19[1] = PartitionLength((__int64)a2, 1);
    v16 = *((_QWORD *)a2 + 1);
    v17 = *((_QWORD *)a1 + 3);
    v18 = v19;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v11);
    IoReuseIrp(*((PIRP *)a1 + 105), -1073741637);
    v12 = *((_QWORD *)a1 + 105);
    --*(_BYTE *)(v12 + 67);
    *(_QWORD *)(v12 + 184) -= 72LL;
    v13 = (_IRP *)*((_QWORD *)a1 + 105);
    v14 = *(_DEVICE_OBJECT **)(*((_QWORD *)a2 + 14) + 40LL);
    v15 = *((_QWORD *)v13 + 23);
    *(_BYTE *)v15 = 15;
    *((_QWORD *)v13 + 3) = &v16;
    *(_DWORD *)(v15 + 8) = 0;
    *(_DWORD *)(v15 + 16) = 24;
    *(_DWORD *)(v15 + 24) = 7733280;
    IoForwardIrpSynchronously(v14, v13);
  }
}
