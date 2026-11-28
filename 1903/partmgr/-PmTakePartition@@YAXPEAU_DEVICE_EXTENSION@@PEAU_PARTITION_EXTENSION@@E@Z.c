/*
 * XREFs of ?PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z @ 0x1C00051FC
 * Callers:
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001FD0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     PartitionLength @ 0x1C0002C54 (PartitionLength.c)
 */

void __fastcall PmTakePartition(struct _DEVICE_EXTENSION *a1, struct _PARTITION_EXTENSION *a2, char a3)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  KIRQL v13; // r10
  __int128 *v14; // rax
  __int64 v15; // rax
  _IRP *v16; // rdx
  _DEVICE_OBJECT *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // ecx
  __int64 v21; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+28h] [rbp-B0h]
  __int128 *v23; // [rsp+30h] [rbp-A8h]
  __int128 v24; // [rsp+40h] [rbp-98h] BYREF
  __int128 v25; // [rsp+50h] [rbp-88h]
  __int128 v26; // [rsp+60h] [rbp-78h]
  __int128 v27; // [rsp+70h] [rbp-68h]
  __int128 v28; // [rsp+80h] [rbp-58h]
  __int128 v29; // [rsp+90h] [rbp-48h]
  __int128 v30; // [rsp+A0h] [rbp-38h]
  __int128 v31; // [rsp+B0h] [rbp-28h]
  __int128 v32; // [rsp+C0h] [rbp-18h]

  v23 = 0LL;
  if ( *((_QWORD *)a2 + 14) )
  {
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    v6 = *(_OWORD *)((char *)a2 + 184);
    v24 = *(_OWORD *)((char *)a2 + 168);
    v7 = *(_OWORD *)((char *)a2 + 200);
    v25 = v6;
    v8 = *(_OWORD *)((char *)a2 + 216);
    v26 = v7;
    v9 = *(_OWORD *)((char *)a2 + 232);
    v27 = v8;
    v10 = *(_OWORD *)((char *)a2 + 248);
    v28 = v9;
    v11 = *(_OWORD *)((char *)a2 + 264);
    v29 = v10;
    v12 = *(_OWORD *)((char *)a2 + 296);
    v30 = v11;
    v31 = *(_OWORD *)((char *)a2 + 280);
    v32 = v12;
    *(_QWORD *)&v25 = PartitionLength((__int64)a2, 1);
    v21 = *((_QWORD *)a2 + 1);
    if ( a3 )
      v22 = 0LL;
    else
      v22 = *((_QWORD *)a1 + 3);
    v14 = &v24;
    if ( (*((_BYTE *)a2 + 40) & 8) != 0 )
      v14 = v23;
    v23 = v14;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v13);
    IoReuseIrp(*((PIRP *)a1 + 105), -1073741637);
    v15 = *((_QWORD *)a1 + 105);
    --*(_BYTE *)(v15 + 67);
    *(_QWORD *)(v15 + 184) -= 72LL;
    v16 = (_IRP *)*((_QWORD *)a1 + 105);
    v17 = *(_DEVICE_OBJECT **)(*((_QWORD *)a2 + 14) + 40LL);
    v18 = *((_QWORD *)v16 + 23);
    *(_BYTE *)v18 = 15;
    *((_QWORD *)v16 + 3) = &v21;
    *(_DWORD *)(v18 + 8) = 0;
    *(_DWORD *)(v18 + 16) = 24;
    *(_DWORD *)(v18 + 24) = 7733252;
    IoForwardIrpSynchronously(v17, v16);
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a2 + 14) + 32LL));
    *((_QWORD *)a2 + 14) = 0LL;
    if ( *((_DWORD *)a2 + 26) )
    {
      v19 = --*((_DWORD *)a1 + 159);
      *((_DWORD *)a2 + 26) = 0;
      v20 = (v19 != 0) - 1;
    }
    else
    {
      v20 = -2;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 158, v20);
  }
}
