/*
 * XREFs of PmReadSnapshotData @ 0x1C001E3B0
 * Callers:
 *     PmGetSnapshotData @ 0x1C0001BDC (PmGetSnapshotData.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0009FA0 (__security_check_cookie.c)
 *     PmGetDriveGeometry @ 0x1C001E590 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmReadSnapshotData(__int64 a1, _DWORD *a2, _QWORD *a3, ULONG *a4)
{
  __int64 v6; // rcx
  NTSTATUS DriveGeometry; // ebx
  unsigned int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rax
  LARGE_INTEGER v14; // rax
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  ULONG v17; // esi
  _DWORD *v18; // rdi
  PVOID PoolWithTag; // rdi
  PIRP v20; // rax
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-29h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-21h] BYREF
  struct _KEVENT Event; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v24[2]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v25; // [rsp+80h] [rbp+17h]

  *a3 = 0LL;
  *a4 = 0;
  v6 = *(_QWORD *)(a1 + 16);
  v24[0] = 0LL;
  v24[1] = 0LL;
  v25 = 0LL;
  DriveGeometry = PmGetDriveGeometry(v6, v24);
  if ( DriveGeometry < 0 )
    return (unsigned int)DriveGeometry;
  if ( *a2 )
  {
    if ( *a2 == 1 )
    {
      v10 = a2[1];
      v11 = 0LL;
      if ( v10 )
      {
        while ( 1 )
        {
          v12 = *(_QWORD *)&a2[36 * v11 + 20] - *(_QWORD *)&PARTITION_MSFT_SNAPSHOT_GUID.Data1;
          if ( !v12 )
            v12 = *(_QWORD *)&a2[36 * v11 + 22] - *(_QWORD *)PARTITION_MSFT_SNAPSHOT_GUID.Data4;
          if ( !v12 )
            break;
          v11 = (unsigned int)(v11 + 1);
          if ( (unsigned int)v11 >= v10 )
            return (unsigned int)-1073741275;
        }
        v17 = a2[36 * v11 + 16];
        Timeout = *(LARGE_INTEGER *)&a2[36 * v11 + 14];
        goto LABEL_15;
      }
    }
    return (unsigned int)-1073741275;
  }
  v14.QuadPart = (unsigned int)(7 * HIDWORD(v25));
  v15 = 0;
  v16 = a2[1];
  v17 = 4 * HIDWORD(v25);
  Timeout = v14;
  if ( v16 )
  {
    v18 = a2 + 14;
    while ( !*((_BYTE *)v18 + 24) || *(_QWORD *)v18 >= v14.QuadPart && v17 <= *(_QWORD *)v18 - v14.QuadPart )
    {
      ++v15;
      v18 += 36;
      if ( v15 >= v16 )
        goto LABEL_15;
    }
    return (unsigned int)-1073741275;
  }
LABEL_15:
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v17, 0x44536D50u);
  if ( PoolWithTag )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v20 = IoBuildSynchronousFsdRequest(
            3u,
            *(PDEVICE_OBJECT *)(a1 + 16),
            PoolWithTag,
            v17,
            &Timeout,
            &Event,
            &IoStatusBlock);
    if ( v20 )
    {
      *(_BYTE *)(*((_QWORD *)v20 + 23) - 70LL) |= 2u;
      DriveGeometry = IofCallDriver(*(PDEVICE_OBJECT *)(a1 + 16), v20);
      if ( DriveGeometry == 259 )
      {
        KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
        DriveGeometry = IoStatusBlock.Status;
      }
      if ( DriveGeometry >= 0 )
      {
        *a3 = PoolWithTag;
        PoolWithTag = 0LL;
        *a4 = v17;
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
