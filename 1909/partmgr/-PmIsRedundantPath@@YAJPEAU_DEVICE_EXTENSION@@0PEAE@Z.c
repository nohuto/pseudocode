/*
 * XREFs of ?PmIsRedundantPath@@YAJPEAU_DEVICE_EXTENSION@@0PEAE@Z @ 0x1C0026430
 * Callers:
 *     ?PmCheckIdsMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x1C001BE20 (-PmCheckIdsMbr@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLI.c)
 *     ?PmCheckIdsGpt@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLINE_REASON@@@Z @ 0x1C001DC70 (-PmCheckIdsGpt@@YAJPEAU_DEVICE_EXTENSION@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@PEAEPEAW4_DISK_OFFLI.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x1C0021E40 (PmGetDriveGeometry.c)
 *     ?PmLogError@@YAXPEAU_DEVICE_EXTENSION@@0J@Z @ 0x1C0026864 (-PmLogError@@YAXPEAU_DEVICE_EXTENSION@@0J@Z.c)
 *     ?PmUuidCreate@@YAXPEAU_GUID@@@Z @ 0x1C0026BF0 (-PmUuidCreate@@YAXPEAU_GUID@@@Z.c)
 */

__int64 __fastcall PmIsRedundantPath(struct _DEVICE_EXTENSION *a1, _DEVICE_OBJECT **a2, unsigned __int8 *a3)
{
  int DriveGeometry; // ebx
  SIZE_T v7; // rsi
  unsigned int v8; // eax
  _WORD *PoolWithTag; // r15
  PIRP v10; // rax
  PIRP v11; // rax
  __int16 v12; // bx
  __int16 v13; // ax
  PIRP v14; // rax
  PIRP v15; // rax
  int v16; // r8d
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-41h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-31h] BYREF
  struct _GUID v21; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v22[2]; // [rsp+88h] [rbp-1h] BYREF
  ULONG Length[2]; // [rsp+98h] [rbp+Fh]

  Timeout.QuadPart = 0LL;
  DriveGeometry = 0;
  *a3 = 0;
  v22[0] = 0LL;
  v21 = GUID_NULL;
  v22[1] = 0LL;
  *(_QWORD *)Length = 0LL;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( *((_DWORD *)a1 + 12) )
    goto LABEL_33;
  DriveGeometry = PmGetDriveGeometry(*((_DEVICE_OBJECT **)a1 + 1), v22);
  if ( DriveGeometry >= 0 )
  {
    v7 = Length[1];
    DriveGeometry = PmGetDriveGeometry(a2[1], v22);
    if ( DriveGeometry >= 0 )
    {
      if ( Length[1] != (_DWORD)v7 )
        goto LABEL_31;
      v8 = 3 * v7;
      if ( (unsigned int)(3 * v7) < 0x1000 )
        v8 = 4096;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v8, 0x42496D50u);
      if ( !PoolWithTag )
        return (unsigned int)-1073741670;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v10 = IoBuildSynchronousFsdRequest(
              3u,
              *((PDEVICE_OBJECT *)a1 + 1),
              PoolWithTag,
              v7,
              &Timeout,
              &Event,
              &IoStatusBlock);
      if ( !v10 )
        goto LABEL_10;
      *(_BYTE *)(*((_QWORD *)v10 + 23) - 70LL) |= 2u;
      DriveGeometry = IofCallDriver(*((PDEVICE_OBJECT *)a1 + 1), v10);
      if ( DriveGeometry == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DriveGeometry = IoStatusBlock.Status;
      }
      if ( DriveGeometry < 0 )
        goto LABEL_30;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v11 = IoBuildSynchronousFsdRequest(3u, a2[1], (char *)PoolWithTag + v7, v7, &Timeout, &Event, &IoStatusBlock);
      if ( !v11 )
        goto LABEL_10;
      *(_BYTE *)(*((_QWORD *)v11 + 23) - 70LL) |= 2u;
      DriveGeometry = IofCallDriver(a2[1], v11);
      if ( DriveGeometry == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DriveGeometry = IoStatusBlock.Status;
      }
      if ( DriveGeometry < 0 )
        goto LABEL_30;
      v12 = PoolWithTag[222];
      do
      {
        PmUuidCreate(&v21);
        v13 = *(_WORD *)&v21.Data4[6] ^ *(_WORD *)&v21.Data4[4] ^ *(_WORD *)&v21.Data4[2] ^ *(_WORD *)v21.Data4 ^ v21.Data3 ^ v21.Data2 ^ HIWORD(v21.Data1) ^ LOWORD(v21.Data1);
        PoolWithTag[222] = v13;
      }
      while ( v13 == v12 );
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v14 = IoBuildSynchronousFsdRequest(
              4u,
              *((PDEVICE_OBJECT *)a1 + 1),
              PoolWithTag,
              v7,
              &Timeout,
              &Event,
              &IoStatusBlock);
      if ( !v14 )
        goto LABEL_10;
      *(_BYTE *)(*((_QWORD *)v14 + 23) - 70LL) |= 0x12u;
      DriveGeometry = IofCallDriver(*((PDEVICE_OBJECT *)a1 + 1), v14);
      if ( DriveGeometry == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DriveGeometry = IoStatusBlock.Status;
      }
      if ( DriveGeometry < 0 )
        goto LABEL_30;
      KeInitializeEvent(&Event, NotificationEvent, 0);
      v15 = IoBuildSynchronousFsdRequest(
              3u,
              a2[1],
              (char *)PoolWithTag + (unsigned int)(2 * v7),
              v7,
              &Timeout,
              &Event,
              &IoStatusBlock);
      if ( v15 )
      {
        *(_BYTE *)(*((_QWORD *)v15 + 23) - 70LL) |= 2u;
        DriveGeometry = IofCallDriver(a2[1], v15);
        if ( DriveGeometry == 259 )
        {
          KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
          DriveGeometry = IoStatusBlock.Status;
        }
        if ( DriveGeometry >= 0
          && RtlCompareMemory((char *)PoolWithTag + v7, (char *)PoolWithTag + (unsigned int)(2 * v7), v7) != v7 )
        {
          *a3 = 1;
        }
      }
      else
      {
LABEL_10:
        DriveGeometry = -1073741670;
      }
LABEL_30:
      ExFreePoolWithTag(PoolWithTag, 0);
LABEL_31:
      if ( DriveGeometry < 0 )
        return (unsigned int)DriveGeometry;
      v16 = -2147221445;
      if ( *a3 )
      {
LABEL_34:
        PmLogError(a1, (struct _DEVICE_EXTENSION *)a2, v16);
        return (unsigned int)DriveGeometry;
      }
LABEL_33:
      v16 = -2147221446;
      goto LABEL_34;
    }
  }
  return (unsigned int)DriveGeometry;
}
