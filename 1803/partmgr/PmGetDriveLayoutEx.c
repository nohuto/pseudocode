/*
 * XREFs of PmGetDriveLayoutEx @ 0x1C0001064
 * Callers:
 *     PmStartDevice @ 0x1C0007900 (PmStartDevice.c)
 *     PmStitchPartition @ 0x1C000E760 (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001A248 (PartitionIoctlGetLengthInfo.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001A304 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001B154 (PmIoctlGetDriveLayoutEx.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001BBC4 (PmIoctlGetDriveGeometryEx.c)
 *     PmSetDriveLayoutEx @ 0x1C001C178 (PmSetDriveLayoutEx.c)
 *     PmCreateDisk @ 0x1C001C2AC (PmCreateDisk.c)
 *     PmSetPartitionInformationEx @ 0x1C001C374 (PmSetPartitionInformationEx.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001C3B0 (PartitionIoctlSetPartitionAttributes.c)
 *     ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001C5B0 (-PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmCreateSpacesMetadata @ 0x1C001CC7C (PmCreateSpacesMetadata.c)
 *     PmDeleteSpacesMetadata @ 0x1C001CF00 (PmDeleteSpacesMetadata.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001D3E4 (PartitionIoctlSetPartitionInfo.c)
 *     PmGetSnapshotInfo @ 0x1C001D638 (PmGetSnapshotInfo.c)
 *     PmIoctlSetDiskAttributes @ 0x1C001DFF4 (PmIoctlSetDiskAttributes.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C001E9FC (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0020734 (PartitionIoctlGetPartitionAttributes.c)
 *     PmIoctlQueryDiskSignature @ 0x1C002113C (PmIoctlQueryDiskSignature.c)
 *     PmSetSystemCriticalFlag @ 0x1C0021818 (PmSetSystemCriticalFlag.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0022940 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0022A5C (PartitionIoctlSetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayout @ 0x1C0022CC4 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0022F28 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGrowPartition @ 0x1C00231C0 (PmIoctlGrowPartition.c)
 *     PmIoctlStitchPartition @ 0x1C0023D04 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0023DD0 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C0023E48 (PmIoctlUpdateProperties.c)
 *     PmCreateSnapshotPartition @ 0x1C0024B8C (PmCreateSnapshotPartition.c)
 *     PmSetSnapshotInfo @ 0x1C0024F0C (PmSetSnapshotInfo.c)
 * Callees:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0001214 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     PmReadPartitionTable @ 0x1C00072B4 (PmReadPartitionTable.c)
 *     memmove @ 0x1C000A300 (memmove.c)
 *     memset @ 0x1C000A640 (memset.c)
 *     ?IsService@SC_PART_ENTRY@@QEAAEXZ @ 0x1C000EC24 (-IsService@SC_PART_ENTRY@@QEAAEXZ.c)
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1C000EEB0 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 */

__int64 __fastcall PmGetDriveLayoutEx(KSPIN_LOCK *a1, _QWORD *a2)
{
  char v4; // r12
  char v5; // r13
  __int64 v6; // rbx
  KIRQL v7; // al
  struct _DRIVE_LAYOUT_INFORMATION_EX *v8; // rdi
  __int64 v9; // rbp
  KSPIN_LOCK *v10; // r13
  signed int updated; // esi
  KIRQL v12; // bl
  SIZE_T v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // r12d
  PVOID v18; // rax
  PVOID v19; // rbx
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  __int64 v21; // rbx
  __int64 v22; // rsi
  bool v23; // zf
  KIRQL v24; // al
  unsigned __int8 v25; // [rsp+60h] [rbp+8h]
  KSPIN_LOCK v26; // [rsp+68h] [rbp+10h] BYREF

  v25 = 0;
  v4 = 0;
  v5 = 0;
  v6 = *((_QWORD *)PmControlObject + 8);
  if ( a2 )
    *a2 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  v26 = a1[138];
  v8 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)v26;
  a1[138] = 0LL;
  KeReleaseSpinLock(a1 + 15, v7);
  v9 = 1LL;
  if ( v8 )
    goto LABEL_4;
  updated = PmReadPartitionTable(a1[2], &v26);
  if ( updated < 0 )
  {
    if ( (*(_DWORD *)(a1[2] + 52) & 1) == 0 )
    {
      v8 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)v26;
      goto LABEL_10;
    }
    PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x54506D50u);
    v8 = PoolWithTag;
    if ( !PoolWithTag )
      return (unsigned int)-1073741670;
    memset(PoolWithTag, 0, sizeof(struct _DRIVE_LAYOUT_INFORMATION_EX));
    v8->PartitionStyle = 0;
    v8->PartitionCount = 1;
    v8->PartitionEntry[0].PartitionStyle = PARTITION_STYLE_MBR;
    v25 = 1;
  }
  else
  {
    v8 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)v26;
  }
  if ( *(_BYTE *)(v6 + 177) && v8->PartitionStyle == 1 && (v21 = 0LL, v8->PartitionCount) )
  {
    do
    {
      v22 = v21;
      if ( !SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)&v8->PartitionEntry[v21]) )
      {
        if ( SC_PART_ENTRY::IsService((SC_PART_ENTRY *)&v8->PartitionEntry[v22]) )
        {
          v8->PartitionEntry[v22].IsServicePartition = 1;
          v5 = 1;
        }
        else
        {
          v4 = 1;
        }
      }
      v21 = (unsigned int)(v21 + 1);
    }
    while ( (unsigned int)v21 < v8->PartitionCount );
    v23 = v5 == 0;
    v10 = a1 + 15;
    if ( !v23 && !v4 )
    {
      v24 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
      *((_DWORD *)a1 + 126) |= 0x2000u;
      KeReleaseSpinLock(a1 + 15, v24);
    }
  }
  else
  {
LABEL_4:
    v10 = a1 + 15;
  }
  updated = PmUpdateLayoutEx((struct _DEVICE_EXTENSION *)a1, v8, v25);
  if ( updated >= 0 )
  {
    if ( !a2 )
    {
LABEL_7:
      v12 = KeAcquireSpinLockRaiseToDpc(v10);
      if ( !v8->PartitionCount )
        v9 = 0LL;
      memmove(a1 + 114, v8, 144 * v9 + 48);
      a1[138] = (KSPIN_LOCK)v8;
      v8 = 0LL;
      KeReleaseSpinLock(v10, v12);
      goto LABEL_10;
    }
    v14 = 0xFFFFFFFFLL;
    v15 = 144LL * v8->PartitionCount;
    if ( v15 <= 0xFFFFFFFF )
      v14 = (unsigned int)v15;
    updated = v15 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v15 <= 0xFFFFFFFF )
    {
      v16 = v14 + 48;
      v14 = 0xFFFFFFFFLL;
      if ( v16 >= 0x30 )
        v14 = v16;
      updated = v16 < 0x30 ? 0xC0000095 : 0;
    }
    if ( updated < 0 )
      goto LABEL_10;
    v17 = v14;
    v18 = ExAllocatePoolWithTag((POOL_TYPE)512, v14, 0x54506D50u);
    v19 = v18;
    if ( v18 )
    {
      memmove(v18, v8, v17);
      *a2 = v19;
      goto LABEL_7;
    }
    updated = -1073741670;
  }
LABEL_10:
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  return (unsigned int)updated;
}
