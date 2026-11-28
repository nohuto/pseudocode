/*
 * XREFs of PmGetDriveLayoutEx @ 0x1C0002C84
 * Callers:
 *     ?PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00096AC (-PmStartDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmGrowPartition @ 0x1C000E558 (PmGrowPartition.c)
 *     PmStitchPartition @ 0x1C000E920 (PmStitchPartition.c)
 *     PartitionIoctlGetLengthInfo @ 0x1C001B650 (PartitionIoctlGetLengthInfo.c)
 *     PmIoctlGetDriveLayoutEx @ 0x1C001B718 (PmIoctlGetDriveLayoutEx.c)
 *     PartitionIoctlGetPartitionInfoEx @ 0x1C001B96C (PartitionIoctlGetPartitionInfoEx.c)
 *     PmIoctlGetDriveGeometryEx @ 0x1C001C490 (PmIoctlGetDriveGeometryEx.c)
 *     PartitionIoctlSetPartitionInfo @ 0x1C001D6EC (PartitionIoctlSetPartitionInfo.c)
 *     PmCreateDisk @ 0x1C001DF84 (PmCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C001E118 (PmSetDriveLayoutEx.c)
 *     PmIoctlUpdateProperties @ 0x1C001E2B4 (PmIoctlUpdateProperties.c)
 *     PmSetPartitionInformationEx @ 0x1C001E318 (PmSetPartitionInformationEx.c)
 *     PartitionIoctlSetPartitionAttributes @ 0x1C001E364 (PartitionIoctlSetPartitionAttributes.c)
 *     PartitionIoctlGetPartitionAttributes @ 0x1C001E5F4 (PartitionIoctlGetPartitionAttributes.c)
 *     PmSetSystemCriticalFlag @ 0x1C001FA44 (PmSetSystemCriticalFlag.c)
 *     PmIoctlSetDiskAttributes @ 0x1C00213AC (PmIoctlSetDiskAttributes.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021644 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PartitionIoctlGetPartitionInfo @ 0x1C0024350 (PartitionIoctlGetPartitionInfo.c)
 *     PartitionIoctlSetPartitionInfoEx @ 0x1C002447C (PartitionIoctlSetPartitionInfoEx.c)
 *     PmIoctlGetDriveLayout @ 0x1C00246E4 (PmIoctlGetDriveLayout.c)
 *     PmIoctlGetPartitionInfoEx @ 0x1C0024954 (PmIoctlGetPartitionInfoEx.c)
 *     PmIoctlGrowPartition @ 0x1C0024D3C (PmIoctlGrowPartition.c)
 *     PmIoctlQueryDiskSignature @ 0x1C002558C (PmIoctlQueryDiskSignature.c)
 *     PmIoctlStitchPartition @ 0x1C0025BC0 (PmIoctlStitchPartition.c)
 *     PmIoctlUpdateDriveSize @ 0x1C0025CA4 (PmIoctlUpdateDriveSize.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0026D48 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmGetSnapshotInfo @ 0x1C0027250 (PmGetSnapshotInfo.c)
 *     PmSetSnapshotInfo @ 0x1C0027434 (PmSetSnapshotInfo.c)
 * Callees:
 *     ?PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z @ 0x1C0002F74 (-PmUpdateLayoutEx@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@E@Z.c)
 *     ?IsUnused@SC_PART_ENTRY@@QEAAEXZ @ 0x1C0005B94 (-IsUnused@SC_PART_ENTRY@@QEAAEXZ.c)
 *     memmove @ 0x1C000B140 (memmove.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     ?IsRecognized@SC_PART_ENTRY@@QEAAEXZ @ 0x1C000F9E0 (-IsRecognized@SC_PART_ENTRY@@QEAAEXZ.c)
 *     PmSetDeviceParameterBinary @ 0x1C001B2B4 (PmSetDeviceParameterBinary.c)
 *     PmReadPartitionTable @ 0x1C0021500 (PmReadPartitionTable.c)
 */

__int64 __fastcall PmGetDriveLayoutEx(struct _DEVICE_EXTENSION *a1, _QWORD *a2)
{
  char v4; // r15
  char v5; // r13
  __int64 v6; // rbx
  KIRQL v7; // al
  struct _DRIVE_LAYOUT_INFORMATION_EX *v8; // rdi
  __int64 v9; // rbp
  signed int updated; // esi
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  __int64 v12; // r11
  __int64 v13; // r10
  int v14; // r11d
  __int64 v15; // r9
  __int64 v16; // r10
  bool v17; // r9
  bool v18; // zf
  KSPIN_LOCK *v19; // r13
  KIRQL v20; // al
  SIZE_T v21; // rdx
  unsigned __int64 v22; // rcx
  unsigned int v23; // eax
  size_t v24; // r15
  PVOID v25; // rax
  PVOID v26; // rbx
  KIRQL v27; // bl
  unsigned __int8 v29; // [rsp+60h] [rbp+8h]
  PVOID P; // [rsp+68h] [rbp+10h] BYREF

  v29 = 0;
  v4 = 0;
  v5 = 0;
  v6 = *((_QWORD *)PmControlObject + 8);
  if ( a2 )
    *a2 = 0LL;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  P = (PVOID)*((_QWORD *)a1 + 136);
  v8 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P;
  *((_QWORD *)a1 + 136) = 0LL;
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v7);
  v9 = 1LL;
  if ( v8 )
    goto LABEL_27;
  updated = PmReadPartitionTable(*((_QWORD *)a1 + 1), &P);
  if ( updated >= 0 )
  {
    v8 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P;
  }
  else
  {
    if ( (*(_DWORD *)(*((_QWORD *)a1 + 1) + 52LL) & 1) == 0 )
    {
      v8 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)P;
      goto LABEL_40;
    }
    PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x54506D50u);
    v8 = PoolWithTag;
    if ( !PoolWithTag )
      return (unsigned int)-1073741670;
    memset(PoolWithTag, 0, sizeof(struct _DRIVE_LAYOUT_INFORMATION_EX));
    v8->PartitionStyle = 0;
    v8->PartitionCount = 1;
    v8->PartitionEntry[0].PartitionStyle = PARTITION_STYLE_MBR;
    v29 = 1;
  }
  PmSetDeviceParameterBinary(a1, L"PartitionTableCache", v8, 144 * v8->PartitionCount + 48);
  if ( !*(_BYTE *)(v6 + 165) || v8->PartitionStyle != 1 || (v12 = 0LL, !v8->PartitionCount) )
  {
LABEL_27:
    v19 = (KSPIN_LOCK *)((char *)a1 + 112);
    goto LABEL_28;
  }
  do
  {
    if ( SC_PART_ENTRY::IsUnused((SC_PART_ENTRY *)&v8->PartitionEntry[v12]) )
      goto LABEL_23;
    if ( *(_DWORD *)(v13 + 48) != 1 )
      goto LABEL_22;
    if ( SC_PART_ENTRY::IsRecognized((SC_PART_ENTRY *)(v13 + 48)) )
    {
      v17 = (v15 & 0x200000000000000LL) != 0;
    }
    else
    {
      if ( (v15 & 1) == 0 )
        goto LABEL_22;
      v17 = 1;
    }
    if ( v17 )
    {
      *(_BYTE *)(v16 + 77) = 1;
      v5 = 1;
      goto LABEL_23;
    }
LABEL_22:
    v4 = 1;
LABEL_23:
    v12 = (unsigned int)(v14 + 1);
  }
  while ( (unsigned int)v12 < v8->PartitionCount );
  v18 = v5 == 0;
  v19 = (KSPIN_LOCK *)((char *)a1 + 112);
  if ( !v18 && !v4 )
  {
    v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
    *((_DWORD *)a1 + 124) |= 0x2000u;
    KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v20);
  }
LABEL_28:
  updated = PmUpdateLayoutEx(a1, v8, v29);
  if ( updated >= 0 )
  {
    if ( !a2 )
      goto LABEL_37;
    v21 = 0xFFFFFFFFLL;
    v22 = 144LL * v8->PartitionCount;
    if ( v22 > 0xFFFFFFFF )
    {
      updated = -1073741675;
      goto LABEL_40;
    }
    v23 = v22 + 48;
    if ( (unsigned int)v22 < 0xFFFFFFD0 )
      v21 = v23;
    updated = (unsigned int)v22 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
    if ( v23 >= 0x30 )
    {
      v24 = (unsigned int)v21;
      v25 = ExAllocatePoolWithTag((POOL_TYPE)512, v21, 0x54506D50u);
      v26 = v25;
      if ( !v25 )
      {
        updated = -1073741670;
        goto LABEL_40;
      }
      memmove(v25, v8, v24);
      *a2 = v26;
LABEL_37:
      v27 = KeAcquireSpinLockRaiseToDpc(v19);
      if ( !v8->PartitionCount )
        v9 = 0LL;
      memmove((char *)a1 + 896, v8, 144 * v9 + 48);
      *((_QWORD *)a1 + 136) = v8;
      v8 = 0LL;
      KeReleaseSpinLock(v19, v27);
    }
  }
LABEL_40:
  if ( v8 )
    ExFreePoolWithTag(v8, 0);
  return (unsigned int)updated;
}
