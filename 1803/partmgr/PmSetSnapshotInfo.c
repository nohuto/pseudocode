/*
 * XREFs of PmSetSnapshotInfo @ 0x1C0024F0C
 * Callers:
 *     PmIoctlResetSnapshotInfo @ 0x1C0023808 (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C0023C50 (PmIoctlSetSnapshotInfo.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0001064 (PmGetDriveLayoutEx.c)
 *     PmGetSnapshotData @ 0x1C0001BDC (PmGetSnapshotData.c)
 *     StRtlFindBestStorageDeviceId @ 0x1C00064BC (StRtlFindBestStorageDeviceId.c)
 *     memmove @ 0x1C000A300 (memmove.c)
 *     PmSetSnapshotData @ 0x1C000D098 (PmSetSnapshotData.c)
 *     PmInitializeSnapshotData @ 0x1C00218B8 (PmInitializeSnapshotData.c)
 *     PmCreateSnapshotPartition @ 0x1C0024B8C (PmCreateSnapshotPartition.c)
 */

__int64 __fastcall PmSetSnapshotInfo(struct _DEVICE_EXTENSION *a1, __int64 a2)
{
  signed int SnapshotPartition; // ebx
  int SnapshotData; // eax
  PVOID v6; // rsi
  int v7; // ecx
  unsigned int v8; // r13d
  char *v9; // rbp
  __int64 v10; // rcx
  __int64 BestStorageDeviceId; // rax
  unsigned int v12; // edi
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  unsigned int v15; // eax
  _QWORD *PoolWithTag; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  unsigned int v19; // eax
  PVOID v21[7]; // [rsp+20h] [rbp-38h] BYREF
  PVOID P; // [rsp+70h] [rbp+18h] BYREF
  PVOID v23; // [rsp+78h] [rbp+20h] BYREF

  v23 = 0LL;
  LODWORD(P) = 0;
  v21[0] = 0LL;
  SnapshotPartition = PmCreateSnapshotPartition(a1);
  if ( SnapshotPartition < 0 )
    return (unsigned int)SnapshotPartition;
  SnapshotPartition = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, &v23);
  if ( SnapshotPartition >= 0 )
  {
    SnapshotData = PmGetSnapshotData((KSPIN_LOCK *)a1, (__int64)v23, v21, (unsigned int *)&P);
    v6 = v21[0];
    SnapshotPartition = SnapshotData;
    if ( SnapshotData >= 0 )
    {
      v7 = *(_DWORD *)(a2 + 4);
      if ( !v7 )
      {
        v9 = 0LL;
        v8 = 0;
        goto LABEL_12;
      }
      if ( v7 != 1 )
      {
        v8 = *((_DWORD *)v21[0] + 25);
        v9 = (char *)v21[0] + *((unsigned int *)v21[0] + 24);
LABEL_12:
        v12 = -1;
        if ( v8 < 0xFFFFFF90 )
          v12 = v8 + 112;
        SnapshotPartition = v8 >= 0xFFFFFF90 ? 0xC0000095 : 0;
        v13 = v12;
        if ( v8 + 112 >= 0x70 )
        {
          v14 = *(_DWORD *)(a2 + 72);
          v15 = v12 + v14;
          v12 = -1;
          if ( v15 >= v14 )
            v12 = v15;
          SnapshotPartition = v15 < v14 ? 0xC0000095 : 0;
          v13 = v12;
        }
        if ( SnapshotPartition >= 0 )
        {
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v13, 0x44536D50u);
          P = PoolWithTag;
          v17 = (__int64)PoolWithTag;
          if ( PoolWithTag )
          {
            PmInitializeSnapshotData(PoolWithTag, v12);
            *(_DWORD *)(v17 + 12) = v12;
            *(_DWORD *)(v17 + 20) = *(_DWORD *)(a2 + 4);
            *(_OWORD *)(v17 + 32) = *(_OWORD *)(a2 + 8);
            *(_OWORD *)(v17 + 48) = *(_OWORD *)(a2 + 24);
            *(_OWORD *)(v17 + 64) = *(_OWORD *)(a2 + 40);
            *(_QWORD *)(v17 + 80) = *(_QWORD *)(a2 + 56);
            *(_DWORD *)(v17 + 88) = *(_DWORD *)(a2 + 64);
            *(_DWORD *)(v17 + 92) = *(_DWORD *)(a2 + 68);
            *(_DWORD *)(v17 + 96) = 112;
            *(_DWORD *)(v17 + 100) = v8;
            memmove((void *)(v17 + 112), v9, v8);
            v18 = (unsigned int)(*(_DWORD *)(v17 + 100) + 112);
            *(_DWORD *)(v17 + 104) = v18;
            v19 = *(_DWORD *)(a2 + 72);
            *(_DWORD *)(v17 + 108) = v19;
            memmove((void *)(v17 + v18), (const void *)(a2 + 76), v19);
            SnapshotPartition = PmSetSnapshotData(a1, (struct SC_DISK_LAYOUT *)v23, v17, v12);
            ExFreePoolWithTag(P, 0);
          }
          else
          {
            SnapshotPartition = -1073741670;
          }
        }
        goto LABEL_22;
      }
      v10 = *((_QWORD *)a1 + 32);
      if ( v10 )
      {
        BestStorageDeviceId = StRtlFindBestStorageDeviceId(v10);
        if ( BestStorageDeviceId )
        {
          v8 = *(unsigned __int16 *)(BestStorageDeviceId + 8);
          v9 = (char *)(BestStorageDeviceId + 16);
          goto LABEL_12;
        }
      }
      SnapshotPartition = -1073741275;
    }
LABEL_22:
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
  }
  if ( v23 )
    ExFreePoolWithTag(v23, 0);
  return (unsigned int)SnapshotPartition;
}
