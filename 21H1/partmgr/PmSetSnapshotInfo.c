/*
 * XREFs of PmSetSnapshotInfo @ 0x1C00280A8
 * Callers:
 *     PmIoctlResetSnapshotInfo @ 0x1C002625C (PmIoctlResetSnapshotInfo.c)
 *     PmIoctlSetSnapshotInfo @ 0x1C00266B0 (PmIoctlSetSnapshotInfo.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C00013EC (PmGetDriveLayoutEx.c)
 *     PmGetSnapshotData @ 0x1C0002914 (PmGetSnapshotData.c)
 *     StRtlFindBestStorageDeviceId @ 0x1C000AAF8 (StRtlFindBestStorageDeviceId.c)
 *     memmove @ 0x1C000BB00 (memmove.c)
 *     PmSetSnapshotData @ 0x1C000FF30 (PmSetSnapshotData.c)
 *     ?PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x1C0023914 (-PmInitializeSnapshotData@@YAXPEAU_DISK_SNAPSHOT_DATA@@K@Z.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00279C0 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 */

__int64 __fastcall PmSetSnapshotInfo(struct _DEVICE_EXTENSION *a1, __int64 a2)
{
  signed int SnapshotPartition; // ebx
  int SnapshotData; // eax
  PVOID v6; // rdi
  int v7; // ecx
  unsigned int v8; // r15d
  char *v9; // rsi
  __int64 v10; // rcx
  __int64 BestStorageDeviceId; // rax
  unsigned int v12; // eax
  unsigned int v13; // edx
  unsigned int v14; // r8d
  unsigned int v15; // ecx
  _QWORD *PoolWithTag; // rax
  _QWORD *v17; // r13
  unsigned int v18; // ebx
  __int64 v19; // rcx
  unsigned int v20; // eax
  PVOID P[7]; // [rsp+20h] [rbp-38h] BYREF
  size_t Size; // [rsp+70h] [rbp+18h] BYREF
  PVOID v24; // [rsp+78h] [rbp+20h] BYREF

  v24 = 0LL;
  LODWORD(Size) = 0;
  P[0] = 0LL;
  SnapshotPartition = PmCreateSnapshotPartition(a1);
  if ( SnapshotPartition < 0 )
    return (unsigned int)SnapshotPartition;
  SnapshotPartition = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, &v24);
  if ( SnapshotPartition >= 0 )
  {
    SnapshotData = PmGetSnapshotData(
                     (KSPIN_LOCK *)a1,
                     (struct _DRIVE_LAYOUT_INFORMATION_EX *)v24,
                     P,
                     (unsigned int *)&Size);
    v6 = P[0];
    SnapshotPartition = SnapshotData;
    if ( SnapshotData >= 0 )
    {
      v7 = *(_DWORD *)(a2 + 4);
      if ( !v7 )
      {
        v9 = 0LL;
        v8 = 0;
LABEL_12:
        v12 = v8 + 112;
        SnapshotPartition = -1073741675;
        if ( v8 < 0xFFFFFF90 )
        {
          v13 = *(_DWORD *)(a2 + 72);
          v14 = -1;
          v15 = v12 + v13;
          if ( v12 + v13 >= v13 )
            v14 = v12 + v13;
          SnapshotPartition = v15 < v13 ? 0xC0000095 : 0;
          LODWORD(Size) = v14;
          if ( v15 >= v13 )
          {
            PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x44536D50u);
            v17 = PoolWithTag;
            if ( PoolWithTag )
            {
              v18 = Size;
              PmInitializeSnapshotData(PoolWithTag, (unsigned int)Size);
              *((_DWORD *)v17 + 3) = v18;
              *((_DWORD *)v17 + 5) = *(_DWORD *)(a2 + 4);
              *((_OWORD *)v17 + 2) = *(_OWORD *)(a2 + 8);
              *((_OWORD *)v17 + 3) = *(_OWORD *)(a2 + 24);
              *((_OWORD *)v17 + 4) = *(_OWORD *)(a2 + 40);
              v17[10] = *(_QWORD *)(a2 + 56);
              *((_DWORD *)v17 + 22) = *(_DWORD *)(a2 + 64);
              *((_DWORD *)v17 + 23) = *(_DWORD *)(a2 + 68);
              *((_DWORD *)v17 + 24) = 112;
              *((_DWORD *)v17 + 25) = v8;
              memmove(v17 + 14, v9, v8);
              v19 = (unsigned int)(*((_DWORD *)v17 + 25) + 112);
              *((_DWORD *)v17 + 26) = v19;
              v20 = *(_DWORD *)(a2 + 72);
              *((_DWORD *)v17 + 27) = v20;
              memmove((char *)v17 + v19, (const void *)(a2 + 76), v20);
              SnapshotPartition = PmSetSnapshotData(a1, (struct _DRIVE_LAYOUT_INFORMATION_EX *)v24, (UCHAR *)v17, v18);
              ExFreePoolWithTag(v17, 0);
            }
            else
            {
              SnapshotPartition = -1073741670;
            }
          }
        }
        goto LABEL_19;
      }
      if ( v7 != 1 )
      {
        v8 = *((_DWORD *)P[0] + 25);
        v9 = (char *)P[0] + *((unsigned int *)P[0] + 24);
        goto LABEL_12;
      }
      v10 = *((_QWORD *)a1 + 31);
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
LABEL_19:
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
  }
  if ( v24 )
    ExFreePoolWithTag(v24, 0);
  return (unsigned int)SnapshotPartition;
}
