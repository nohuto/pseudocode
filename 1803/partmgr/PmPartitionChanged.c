/*
 * XREFs of PmPartitionChanged @ 0x1C0006654
 * Callers:
 *     PmNotificationWorkItem @ 0x1C0003EA0 (PmNotificationWorkItem.c)
 * Callees:
 *     PartitionLength @ 0x1C0001034 (PartitionLength.c)
 *     memset @ 0x1C000A640 (memset.c)
 */

BOOLEAN __fastcall PmPartitionChanged(__int64 a1, __int64 a2)
{
  BOOLEAN result; // al
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  KIRQL v12; // r9
  __int64 v13; // rax
  _IRP *v14; // rdx
  _DEVICE_OBJECT *v15; // rcx
  __int64 v16; // rax
  __int64 v17; // [rsp+28h] [rbp-59h] BYREF
  __int64 v18; // [rsp+30h] [rbp-51h]
  _OWORD *v19; // [rsp+38h] [rbp-49h]
  _OWORD v20[9]; // [rsp+48h] [rbp-39h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  result = (unsigned __int8)memset(v20, 0, sizeof(v20));
  if ( *(_QWORD *)(a2 + 56) )
  {
    KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 120));
    v5 = *(_OWORD *)(a2 + 128);
    v20[0] = *(_OWORD *)(a2 + 112);
    v6 = *(_OWORD *)(a2 + 144);
    v20[1] = v5;
    v7 = *(_OWORD *)(a2 + 160);
    v20[2] = v6;
    v8 = *(_OWORD *)(a2 + 176);
    v20[3] = v7;
    v9 = *(_OWORD *)(a2 + 192);
    v20[4] = v8;
    v10 = *(_OWORD *)(a2 + 208);
    v20[5] = v9;
    v11 = *(_OWORD *)(a2 + 240);
    v20[6] = v10;
    v20[7] = *(_OWORD *)(a2 + 224);
    v20[8] = v11;
    *(_QWORD *)&v20[1] = PartitionLength(a2, 1);
    v17 = *(_QWORD *)(a2 + 16);
    v18 = *(_QWORD *)(a1 + 32);
    v19 = v20;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 120), v12);
    IoReuseIrp(*(PIRP *)(a1 + 856), -1073741637);
    v13 = *(_QWORD *)(a1 + 856);
    --*(_BYTE *)(v13 + 67);
    *(_QWORD *)(v13 + 184) -= 72LL;
    v14 = *(_IRP **)(a1 + 856);
    v15 = *(_DEVICE_OBJECT **)(*(_QWORD *)(a2 + 56) + 40LL);
    v16 = *((_QWORD *)v14 + 23);
    *(_BYTE *)v16 = 15;
    *((_QWORD *)v14 + 3) = &v17;
    *(_DWORD *)(v16 + 8) = 0;
    *(_DWORD *)(v16 + 16) = 24;
    *(_DWORD *)(v16 + 24) = 7733280;
    return IoForwardIrpSynchronously(v15, v14);
  }
  return result;
}
