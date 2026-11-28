/*
 * XREFs of PmTakePartition @ 0x1C0006F58
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0003EA0 (PmNotificationWorkItem.c)
 * Callees:
 *     PartitionLength @ 0x1C0001034 (PartitionLength.c)
 *     memset @ 0x1C000A640 (memset.c)
 */

void *__fastcall PmTakePartition(__int64 a1, __int64 a2, char a3)
{
  void *result; // rax
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  KIRQL v14; // r9
  _OWORD *v15; // rax
  __int64 v16; // rax
  _IRP *v17; // rdx
  _DEVICE_OBJECT *v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  unsigned int v21; // ecx
  __int64 v22; // [rsp+28h] [rbp-59h] BYREF
  __int64 v23; // [rsp+30h] [rbp-51h]
  _OWORD *v24; // [rsp+38h] [rbp-49h]
  _OWORD v25[9]; // [rsp+48h] [rbp-39h] BYREF

  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  result = memset(v25, 0, sizeof(v25));
  if ( *(_QWORD *)(a2 + 56) )
  {
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 120));
    v7 = *(_OWORD *)(a2 + 128);
    v25[0] = *(_OWORD *)(a2 + 112);
    v8 = *(_OWORD *)(a2 + 144);
    v25[1] = v7;
    v9 = *(_OWORD *)(a2 + 160);
    v25[2] = v8;
    v10 = *(_OWORD *)(a2 + 176);
    v25[3] = v9;
    v11 = *(_OWORD *)(a2 + 192);
    v25[4] = v10;
    v12 = *(_OWORD *)(a2 + 208);
    v25[5] = v11;
    v13 = *(_OWORD *)(a2 + 240);
    v25[6] = v12;
    v25[7] = *(_OWORD *)(a2 + 224);
    v25[8] = v13;
    *(_QWORD *)&v25[1] = PartitionLength(a2, 1);
    v22 = *(_QWORD *)(a2 + 16);
    if ( a3 )
      v23 = 0LL;
    else
      v23 = *(_QWORD *)(a1 + 32);
    v15 = v25;
    if ( (*(_BYTE *)(a2 + 48) & 8) != 0 )
      v15 = v24;
    v24 = v15;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 120), v14);
    IoReuseIrp(*(PIRP *)(a1 + 856), -1073741637);
    v16 = *(_QWORD *)(a1 + 856);
    --*(_BYTE *)(v16 + 67);
    *(_QWORD *)(v16 + 184) -= 72LL;
    v17 = *(_IRP **)(a1 + 856);
    v18 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 56) + 40LL);
    v19 = *((_QWORD *)v17 + 23);
    *(_BYTE *)v19 = 15;
    *((_QWORD *)v17 + 3) = &v22;
    *(_DWORD *)(v19 + 8) = 0;
    *(_DWORD *)(v19 + 16) = 24;
    *(_DWORD *)(v19 + 24) = 7733252;
    IoForwardIrpSynchronously(v18, v17);
    result = *(void **)(a2 + 56);
    _InterlockedDecrement((volatile signed __int32 *)result + 8);
    *(_QWORD *)(a2 + 56) = 0LL;
    if ( *(_DWORD *)(a2 + 52) )
    {
      v20 = --*(_DWORD *)(a1 + 652);
      *(_DWORD *)(a2 + 52) = 0;
      result = (void *)(unsigned int)-v20;
      v21 = ((_DWORD)result != 0) - 1;
    }
    else
    {
      v21 = -2;
    }
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 648), v21);
  }
  return result;
}
