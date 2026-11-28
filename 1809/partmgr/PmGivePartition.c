/*
 * XREFs of PmGivePartition @ 0x1C00078D0
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0002000 (PmNotificationWorkItem.c)
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x1C0002644 (PmDecrementPendingPartitionsCount.c)
 *     PartitionLength @ 0x1C0002C30 (PartitionLength.c)
 *     memset @ 0x1C000B940 (memset.c)
 */

void __fastcall PmGivePartition(struct _DEVICE_EXTENSION *a1, __int64 a2)
{
  unsigned int v4; // edi
  char v5; // r13
  __int64 v6; // r12
  volatile signed __int32 **v7; // r12
  volatile signed __int32 *v8; // r15
  KSPIN_LOCK *v9; // rbx
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  KIRQL v18; // r9
  __int64 v19; // rax
  __int64 v20; // rbx
  _DEVICE_OBJECT *v21; // rcx
  __int64 v22; // rax
  int v23; // eax
  KIRQL v24; // al
  _IRP *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rbx
  _DEVICE_OBJECT *v28; // rcx
  __int64 v29; // rax
  int v30; // ecx
  __int64 v31; // [rsp+28h] [rbp-79h] BYREF
  __int64 v32; // [rsp+30h] [rbp-71h]
  _OWORD *v33; // [rsp+38h] [rbp-69h]
  _OWORD v34[9]; // [rsp+48h] [rbp-59h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = *((_QWORD *)PmControlObject + 8);
  memset(v34, 0, sizeof(v34));
  v31 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  if ( !*((_BYTE *)a1 + 596) || *(_BYTE *)(v6 + 176) )
    *(_DWORD *)(*(_QWORD *)(a2 + 16) + 52LL) |= *(_DWORD *)(*((_QWORD *)a1 + 2) + 52LL) & 0x40001;
  v7 = (volatile signed __int32 **)(v6 + 80);
  v8 = *v7;
  if ( *v7 != (volatile signed __int32 *)v7 )
  {
    v9 = (KSPIN_LOCK *)((char *)a1 + 120);
    while ( 1 )
    {
      KeAcquireSpinLockRaiseToDpc(v9);
      v10 = *(_OWORD *)(a2 + 128);
      v34[0] = *(_OWORD *)(a2 + 112);
      v11 = *(_OWORD *)(a2 + 144);
      v34[1] = v10;
      v12 = *(_OWORD *)(a2 + 160);
      v34[2] = v11;
      v13 = *(_OWORD *)(a2 + 176);
      v34[3] = v12;
      v14 = *(_OWORD *)(a2 + 192);
      v34[4] = v13;
      v15 = *(_OWORD *)(a2 + 208);
      v34[5] = v14;
      v16 = *(_OWORD *)(a2 + 224);
      v34[6] = v15;
      v17 = *(_OWORD *)(a2 + 240);
      v34[7] = v16;
      v34[8] = v17;
      *(_QWORD *)&v34[1] = PartitionLength(a2, 1);
      v31 = *(_QWORD *)(a2 + 16);
      v32 = *((_QWORD *)a1 + 4);
      v33 = v34;
      KeReleaseSpinLock(v9, v18);
      IoReuseIrp(*((PIRP *)a1 + 106), -1073741637);
      v19 = *((_QWORD *)a1 + 106);
      --*(_BYTE *)(v19 + 67);
      *(_QWORD *)(v19 + 184) -= 72LL;
      v20 = *((_QWORD *)a1 + 106);
      v21 = (_DEVICE_OBJECT *)*((_QWORD *)v8 + 5);
      v22 = *(_QWORD *)(v20 + 184);
      *(_BYTE *)v22 = 15;
      *(_QWORD *)(v20 + 24) = &v31;
      *(_DWORD *)(v22 + 8) = 1;
      *(_DWORD *)(v22 + 16) = 24;
      *(_DWORD *)(v22 + 24) = 7733248;
      IoForwardIrpSynchronously(v21, (PIRP)v20);
      v23 = *(_DWORD *)(v20 + 56);
      if ( *(int *)(v20 + 48) >= 0 )
        break;
      v8 = *(volatile signed __int32 **)v8;
      v9 = (KSPIN_LOCK *)((char *)a1 + 120);
      if ( v8 == (volatile signed __int32 *)v7 )
        goto LABEL_12;
    }
    _InterlockedIncrement(v8 + 8);
    *(_QWORD *)(a2 + 56) = v8;
    if ( v23 != 1 || !(_BYTE)v31 )
      v5 = 1;
  }
LABEL_12:
  if ( *(_QWORD *)(a2 + 56) && !v5
    || (v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15),
        *(_DWORD *)(a2 + 48) &= ~2u,
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v24),
        PmDecrementPendingPartitionsCount(a1, 1),
        *(_QWORD *)(a2 + 56)) )
  {
    v25 = (_IRP *)*((_QWORD *)a1 + 106);
    v31 = *(_QWORD *)(a2 + 16);
    v32 = *((_QWORD *)a1 + 4);
    IoReuseIrp(v25, -1073741637);
    v26 = *((_QWORD *)a1 + 106);
    --*(_BYTE *)(v26 + 67);
    *(_QWORD *)(v26 + 184) -= 72LL;
    v27 = *((_QWORD *)a1 + 106);
    v28 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 56) + 40LL);
    v29 = *(_QWORD *)(v27 + 184);
    *(_BYTE *)v29 = 15;
    *(_QWORD *)(v27 + 24) = &v31;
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
      v30 = *((_DWORD *)a1 + 161);
      LOBYTE(v4) = v30 == 0;
      *((_DWORD *)a1 + 161) = v30 + 1;
      *(_DWORD *)(a2 + 52) = 1;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 160, v4);
  }
}
