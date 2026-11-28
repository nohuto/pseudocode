/*
 * XREFs of PmGetDriveLayoutEx @ 0x1C0002C60
 * Callers:
 *     PmStartDevice @ 0x1C0009640 (PmStartDevice.c)
 *     PmStitchPartition @ 0x1C000FB08 (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001B3F8 (PartitionIoctlGetLengthInfo.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001B4C0 (PmIoctlGetDriveLayoutEx.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001B724 (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001BF40 (PmIoctlGetDriveGeometryEx.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001D534 (PartitionIoctlSetPartitionInfo.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001D5D8 (PartitionIoctlSetPartitionAttributes.c)
 *     PmSetPartitionInformationEx @ 0x1C001D720 (PmSetPartitionInformationEx.c)
 *     PmCreateDisk @ 0x1C001D824 (PmCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C001D958 (PmSetDriveLayoutEx.c)
 *     PmIoctlQueryDiskSignature @ 0x1C001EA70 (PmIoctlQueryDiskSignature.c)
 *     PmIoctlSetDiskAttributes @ 0x1C0020724 (PmIoctlSetDiskAttributes.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C00208F4 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmSetSystemCriticalFlag @ 0x1C00217F0 (PmSetSystemCriticalFlag.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C0022434 (PartitionIoctlGetPartitionAttributes.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0023770 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C0023898 (PartitionIoctlSetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayout @ 0x1C0023B18 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0023DA4 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGrowPartition @ 0x1C0024190 (PmIoctlGrowPartition.c)
 *     PmIoctlStitchPartition @ 0x1C0024E20 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0024F04 (PmIoctlUpdateDriveSize.c)
 *     PmIoctlUpdateProperties @ 0x1C0024F8C (PmIoctlUpdateProperties.c)
 *     PmCreateSnapshotPartition @ 0x1C0025EB8 (PmCreateSnapshotPartition.c)
 *     PmGetSnapshotInfo @ 0x1C00261B4 (PmGetSnapshotInfo.c)
 *     PmSetSnapshotInfo @ 0x1C00263A0 (PmSetSnapshotInfo.c)
 * Callees:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002FDC (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1C0007704 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     PmReadPartitionTable @ 0x1C0008ADC (PmReadPartitionTable.c)
 *     memmove @ 0x1C000B600 (memmove.c)
 *     memset @ 0x1C000B940 (memset.c)
 *     ?IsService@SC_PART_ENTRY@@QEAAEXZ @ 0x1C001013C (-IsService@SC_PART_ENTRY@@QEAAEXZ.c)
 */

__int64 __fastcall PmGetDriveLayoutEx(KSPIN_LOCK *a1, _QWORD *a2)
{
  signed int updated; // edi
  __int64 v5; // r12
  KSPIN_LOCK *v6; // r15
  KIRQL v7; // bl
  KIRQL v8; // al
  unsigned __int64 v9; // rsi
  __int64 v10; // r14
  KIRQL v11; // al
  KIRQL v12; // bl
  PVOID PoolWithTag; // rax
  __int64 v14; // rbx
  char v15; // r15
  __int64 v16; // rdi
  char v17; // al
  bool v18; // zf
  KIRQL v19; // al
  SIZE_T v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned int v22; // eax
  size_t v23; // r12
  PVOID v24; // rax
  PVOID v25; // rbx
  KIRQL v26; // bl
  unsigned __int64 v28; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int8 v29; // [rsp+78h] [rbp+10h]
  unsigned __int64 QpcTimeStamp; // [rsp+88h] [rbp+20h] BYREF

  LOBYTE(v28) = 0;
  v29 = 0;
  updated = 0;
  v5 = *((_QWORD *)PmControlObject + 8);
  if ( a2 )
    *a2 = 0LL;
  v6 = a1 + 15;
  v7 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
  if ( *((int *)a1 + 276) < 0 && KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp) - a1[139] < 0x11E1A300 )
    updated = *((_DWORD *)a1 + 276);
  KeReleaseSpinLock(v6, v7);
  if ( updated < 0 )
    return (unsigned int)updated;
  v8 = KeAcquireSpinLockRaiseToDpc(v6);
  QpcTimeStamp = a1[137];
  v9 = QpcTimeStamp;
  a1[137] = 0LL;
  KeReleaseSpinLock(v6, v8);
  v10 = 1LL;
  if ( v9 )
    goto LABEL_27;
  updated = PmReadPartitionTable(a1[2], &QpcTimeStamp);
  if ( updated >= 0 )
  {
    v9 = QpcTimeStamp;
  }
  else
  {
    if ( (*(_DWORD *)(a1[2] + 52) & 1) == 0 )
    {
      v11 = KeAcquireSpinLockRaiseToDpc(v6);
      *((_DWORD *)a1 + 276) = updated;
      v12 = v11;
      a1[139] = KeQueryUnbiasedInterruptTimePrecise(&v28);
      KeReleaseSpinLock(v6, v12);
      v9 = QpcTimeStamp;
      goto LABEL_43;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x54506D50u);
    v9 = (unsigned __int64)PoolWithTag;
    if ( !PoolWithTag )
      return (unsigned int)-1073741670;
    memset(PoolWithTag, 0, 0xC0uLL);
    *(_DWORD *)v9 = 0;
    *(_DWORD *)(v9 + 4) = 1;
    *(_DWORD *)(v9 + 48) = 0;
    v29 = 1;
  }
  if ( !*(_BYTE *)(v5 + 177) )
    goto LABEL_27;
  if ( *(_DWORD *)v9 != 1 )
    goto LABEL_27;
  v14 = 0LL;
  if ( !*(_DWORD *)(v9 + 4) )
    goto LABEL_27;
  v15 = 0;
  do
  {
    v16 = 144 * v14;
    if ( SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)(144 * v14 + v9 + 48)) )
      goto LABEL_22;
    if ( SC_PART_ENTRY::IsService((SC_PART_ENTRY *)(v16 + v9 + 48)) )
    {
      *(_BYTE *)(v16 + v9 + 77) = 1;
      v15 = 1;
LABEL_22:
      v17 = v28;
      goto LABEL_23;
    }
    v17 = 1;
    LOBYTE(v28) = 1;
LABEL_23:
    v14 = (unsigned int)(v14 + 1);
  }
  while ( (unsigned int)v14 < *(_DWORD *)(v9 + 4) );
  v18 = v15 == 0;
  v6 = a1 + 15;
  if ( !v18 && !v17 )
  {
    v19 = KeAcquireSpinLockRaiseToDpc(a1 + 15);
    *((_DWORD *)a1 + 126) |= 0x2000u;
    KeReleaseSpinLock(a1 + 15, v19);
  }
LABEL_27:
  updated = PmUpdateLayoutEx((struct _DEVICE_EXTENSION *)a1, (struct _DRIVE_LAYOUT_INFORMATION_EX *)v9, v29);
  if ( updated >= 0 )
  {
    if ( !a2 )
      goto LABEL_40;
    v20 = 0xFFFFFFFFLL;
    v21 = 144LL * *(unsigned int *)(v9 + 4);
    if ( v21 <= 0xFFFFFFFF )
      v20 = (unsigned int)v21;
    updated = v21 > 0xFFFFFFFF ? 0xC0000095 : 0;
    if ( v21 <= 0xFFFFFFFF )
    {
      v22 = v20 + 48;
      v20 = 0xFFFFFFFFLL;
      if ( v22 >= 0x30 )
        v20 = v22;
      updated = v22 < 0x30 ? 0xC0000095 : 0;
    }
    if ( updated >= 0 )
    {
      v23 = (unsigned int)v20;
      v24 = ExAllocatePoolWithTag((POOL_TYPE)512, v20, 0x54506D50u);
      v25 = v24;
      if ( !v24 )
      {
        updated = -1073741670;
        goto LABEL_43;
      }
      memmove(v24, (const void *)v9, v23);
      *a2 = v25;
LABEL_40:
      v26 = KeAcquireSpinLockRaiseToDpc(v6);
      if ( !*(_DWORD *)(v9 + 4) )
        v10 = 0LL;
      memmove(a1 + 113, (const void *)v9, 144 * v10 + 48);
      a1[137] = v9;
      v9 = 0LL;
      *((_DWORD *)a1 + 276) = updated;
      a1[139] = 0LL;
      KeReleaseSpinLock(v6, v26);
    }
  }
LABEL_43:
  if ( v9 )
    ExFreePoolWithTag((PVOID)v9, 0);
  return (unsigned int)updated;
}
