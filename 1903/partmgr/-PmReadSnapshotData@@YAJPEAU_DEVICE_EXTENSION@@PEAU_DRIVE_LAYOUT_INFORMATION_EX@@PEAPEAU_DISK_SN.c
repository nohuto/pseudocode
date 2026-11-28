/*
 * XREFs of ?PmReadSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAPEAU_DISK_SNAPSHOT_DATA@@PEAK@Z @ 0x1C001FC04
 * Callers:
 *     PmGetSnapshotData @ 0x1C0004190 (PmGetSnapshotData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x1C0021E40 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmReadSnapshotData(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        struct _DISK_SNAPSHOT_DATA **a3,
        unsigned int *a4)
{
  __int64 v6; // rcx
  NTSTATUS DriveGeometry; // ebx
  DWORD PartitionCount; // r8d
  __int64 v11; // rdx
  __int64 v12; // rax
  LARGE_INTEGER v14; // rax
  DWORD v15; // r8d
  DWORD v16; // r9d
  DWORD LowPart; // esi
  LARGE_INTEGER *p_StartingOffset; // rdi
  PVOID PoolWithTag; // rdi
  PIRP v20; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-21h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v24[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v25; // [rsp+80h] [rbp+17h]

  *a3 = 0LL;
  *a4 = 0;
  v6 = *((_QWORD *)a1 + 1);
  Timeout.QuadPart = 0LL;
  v24[0] = 0LL;
  v24[1] = 0LL;
  v25 = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  DriveGeometry = PmGetDriveGeometry(v6, v24);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  if ( a2->PartitionStyle )
  {
    if ( a2->PartitionStyle == 1 )
    {
      PartitionCount = a2->PartitionCount;
      v11 = 0LL;
      if ( PartitionCount )
      {
        while ( 1 )
        {
          v12 = *(_QWORD *)&a2->PartitionEntry[v11].Mbr.PartitionType - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
          if ( !v12 )
            v12 = *(_QWORD *)a2->PartitionEntry[v11].Gpt.PartitionType.Data4
                - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
          if ( !v12 )
            break;
          v11 = (unsigned int)(v11 + 1);
          if ( (unsigned int)v11 >= PartitionCount )
            return (unsigned int)-1073741275;
        }
        LowPart = a2->PartitionEntry[v11].PartitionLength.LowPart;
        Timeout = a2->PartitionEntry[v11].StartingOffset;
        goto LABEL_17;
      }
    }
    return (unsigned int)-1073741275;
  }
  v14.QuadPart = (unsigned int)(7 * HIDWORD(v25));
  v15 = 0;
  v16 = a2->PartitionCount;
  LowPart = 4 * HIDWORD(v25);
  Timeout = v14;
  if ( v16 )
  {
    p_StartingOffset = &a2->PartitionEntry[0].StartingOffset;
    while ( !LOBYTE(p_StartingOffset[3].LowPart)
         || p_StartingOffset->QuadPart >= v14.QuadPart && LowPart <= p_StartingOffset->QuadPart - v14.QuadPart )
    {
      ++v15;
      p_StartingOffset += 18;
      if ( v15 >= v16 )
        goto LABEL_17;
    }
    return (unsigned int)-1073741275;
  }
LABEL_17:
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, LowPart, 0x44536D50u);
  if ( PoolWithTag )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v20 = IoBuildSynchronousFsdRequest(
            3u,
            *((PDEVICE_OBJECT *)a1 + 1),
            PoolWithTag,
            LowPart,
            &Timeout,
            &Event,
            &IoStatusBlock);
    if ( v20 )
    {
      *(_BYTE *)(*((_QWORD *)v20 + 23) - 70LL) |= 2u;
      DriveGeometry = IofCallDriver(*((PDEVICE_OBJECT *)a1 + 1), v20);
      if ( DriveGeometry == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DriveGeometry = IoStatusBlock.Status;
      }
      if ( DriveGeometry >= 0 )
      {
        *a3 = (struct _DISK_SNAPSHOT_DATA *)PoolWithTag;
        PoolWithTag = 0LL;
        *a4 = LowPart;
      }
    }
    else
    {
      DriveGeometry = -1073741670;
    }
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)DriveGeometry;
}
