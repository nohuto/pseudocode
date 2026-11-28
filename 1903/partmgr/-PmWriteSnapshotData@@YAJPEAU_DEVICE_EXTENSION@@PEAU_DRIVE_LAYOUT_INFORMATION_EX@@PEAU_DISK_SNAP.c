/*
 * XREFs of ?PmWriteSnapshotData@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAU_DISK_SNAPSHOT_DATA@@K@Z @ 0x1C0027028
 * Callers:
 *     PmSetSnapshotData @ 0x1C000EE4C (PmSetSnapshotData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     memmove @ 0x1C000B140 (memmove.c)
 *     memset @ 0x1C000B480 (memset.c)
 *     PmGetDriveGeometry @ 0x1C0021E40 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmWriteSnapshotData(
        struct _DEVICE_EXTENSION *a1,
        struct _DRIVE_LAYOUT_INFORMATION_EX *a2,
        struct _DISK_SNAPSHOT_DATA *a3,
        unsigned int a4)
{
  size_t v4; // r15
  _DEVICE_OBJECT *v7; // rcx
  int DriveGeometry; // ebx
  DWORD PartitionCount; // r8d
  __int64 v11; // rdx
  __int64 v12; // rax
  DWORD LowPart; // esi
  LARGE_INTEGER v14; // rax
  DWORD v15; // r8d
  DWORD v16; // r9d
  LARGE_INTEGER *p_StartingOffset; // rdi
  char *PoolWithTag; // rax
  char *v19; // rdi
  PIRP v20; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-21h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v25[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v26; // [rsp+80h] [rbp+17h]

  v4 = a4;
  Timeout.QuadPart = 0LL;
  v25[0] = 0LL;
  v7 = (_DEVICE_OBJECT *)*((_QWORD *)a1 + 1);
  v25[1] = 0LL;
  v26 = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  DriveGeometry = PmGetDriveGeometry(v7, v25);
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
        goto LABEL_11;
      }
    }
    return (unsigned int)-1073741275;
  }
  v14.QuadPart = (unsigned int)(7 * HIDWORD(v26));
  v15 = 0;
  v16 = a2->PartitionCount;
  LowPart = 4 * HIDWORD(v26);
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
        goto LABEL_11;
    }
    return (unsigned int)-1073741275;
  }
LABEL_11:
  if ( (unsigned int)v4 <= LowPart
    && (PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, LowPart, 0x44536D50u), (v19 = PoolWithTag) != 0LL) )
  {
    memmove(PoolWithTag, a3, v4);
    memset(&v19[v4], 0, LowPart - (unsigned int)v4);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v20 = IoBuildSynchronousFsdRequest(4u, *((PDEVICE_OBJECT *)a1 + 1), v19, LowPart, &Timeout, &Event, &IoStatusBlock);
    if ( v20 )
    {
      *(_BYTE *)(*((_QWORD *)v20 + 23) - 70LL) |= 0x12u;
      DriveGeometry = IofCallDriver(*((PDEVICE_OBJECT *)a1 + 1), v20);
      if ( DriveGeometry == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DriveGeometry = IoStatusBlock.Status;
      }
    }
    else
    {
      DriveGeometry = -1073741670;
    }
    ExFreePoolWithTag(v19, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)DriveGeometry;
}
