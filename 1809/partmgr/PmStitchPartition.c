/*
 * XREFs of PmStitchPartition @ 0x1C000FB08
 * Callers:
 *     PmIoctlStitchPartition @ 0x1C0024E20 (PmIoctlStitchPartition.c)
 * Callees:
 *     PartitionLength @ 0x1C0002C30 (PartitionLength.c)
 *     PmGetDriveLayoutEx @ 0x1C0002C60 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C000694C (PmInvalidatePartitionTableCache.c)
 *     PmWritePartitionTable @ 0x1C0006A64 (PmWritePartitionTable.c)
 *     PartitionOffset @ 0x1C00078A4 (PartitionOffset.c)
 *     __security_check_cookie @ 0x1C000AD70 (__security_check_cookie.c)
 *     memmove @ 0x1C000B600 (memmove.c)
 *     ?PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z @ 0x1C000F184 (-PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z.c)
 *     ?PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z @ 0x1C000F368 (-PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z.c)
 *     ?PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z @ 0x1C000F3A8 (-PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z.c)
 *     ?PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z @ 0x1C000F474 (-PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z.c)
 *     ?PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000F520 (-PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmGetDriveGeometry @ 0x1C00210A4 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmStitchPartition(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, __int64 a3)
{
  signed int DriveGeometry; // ebx
  DWORD v7; // esi
  unsigned __int64 v8; // rcx
  unsigned int v9; // eax
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v11; // rdi
  __int64 v12; // r8
  struct _DEVICE_EXTENSION *v13; // rcx
  unsigned int v14; // r14d
  __int64 v15; // rsi
  DWORD64 v17; // rax
  __int64 v18; // r8
  unsigned __int64 v19; // r14
  struct _DRIVE_LAYOUT_INFORMATION_EX *v20; // rcx
  struct _PARTITION_INFORMATION_EX *Entry; // rax
  LARGE_INTEGER PartitionLength; // r14
  LARGE_INTEGER StartingOffset; // r13
  KIRQL v24; // al
  KIRQL NewIrql; // [rsp+30h] [rbp-39h]
  unsigned __int64 v26; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 v27; // [rsp+40h] [rbp-29h]
  UUID Uuid; // [rsp+48h] [rbp-21h] BYREF
  UUID v29; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v30[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v31; // [rsp+78h] [rbp+Fh]

  v26 = 0LL;
  v30[0] = 0LL;
  v30[1] = 0LL;
  v31 = 0LL;
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  *(_QWORD *)&v29.Data1 = 0LL;
  *(_QWORD *)v29.Data4 = 0LL;
  DriveGeometry = ExUuidCreate(&Uuid);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = ExUuidCreate(&v29);
    if ( DriveGeometry >= 0 )
    {
      DriveGeometry = PmGetDriveGeometry(*((_QWORD *)a1 + 2), v30);
      if ( DriveGeometry >= 0 )
      {
        PmSortLayoutEx(a2);
        v7 = -1;
        v8 = 144LL * (a2->PartitionCount + 2);
        if ( v8 <= 0xFFFFFFFF )
          v7 = 144 * (a2->PartitionCount + 2);
        DriveGeometry = v8 > 0xFFFFFFFF ? 0xC0000095 : 0;
        if ( v8 <= 0xFFFFFFFF )
        {
          v9 = v7 + 48;
          v7 = -1;
          if ( v9 >= 0x30 )
            v7 = v9;
          DriveGeometry = v9 < 0x30 ? 0xC0000095 : 0;
        }
        if ( DriveGeometry >= 0 )
        {
          PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x42496D50u);
          v11 = PoolWithTag;
          if ( !PoolWithTag )
            return (unsigned int)-1073741670;
          memmove(PoolWithTag, a2, v7 - 288);
          NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
          v13 = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 111);
          if ( v13 == (struct _DEVICE_EXTENSION *)((char *)a1 + 888) )
          {
LABEL_17:
            DriveGeometry = -1073741810;
          }
          else
          {
            v14 = *(_DWORD *)a3;
            while ( 1 )
            {
              v15 = (__int64)v13 - 88;
              if ( *((_DWORD *)v13 + 12) == v14 )
                break;
              v13 = *(struct _DEVICE_EXTENSION **)v13;
              if ( v13 == (struct _DEVICE_EXTENSION *)((char *)a1 + 888) )
                goto LABEL_17;
            }
            v27 = *(_QWORD *)(a3 + 8);
            DriveGeometry = PmFindFreeDiskSpaceGpt(v11, v27, v12, (LARGE_INTEGER *)&v26);
            if ( DriveGeometry >= 0 )
            {
              v17 = ::PartitionLength(v15, 1);
              PmPreparePatchPartition(v11, v26, (LARGE_INTEGER)v27, v17, &Uuid, v14);
              if ( PartitionOffset(v15, 1) != *(_QWORD *)(v15 + 120) )
                goto LABEL_25;
              v19 = 16LL * HIDWORD(v31);
              DriveGeometry = PmFindFreeDiskSpaceGpt(v11, v19, v18, (LARGE_INTEGER *)&v26);
              if ( DriveGeometry >= 0 )
              {
                PmPrepareDiscoveryPartition(v20, (LARGE_INTEGER)v26, (LARGE_INTEGER)v19, &v29, *(_DWORD *)a3);
LABEL_25:
                Entry = PmGetEntry(v11, *(_DWORD *)a3);
                PartitionLength = Entry->PartitionLength;
                StartingOffset = Entry->StartingOffset;
                KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, NewIrql);
                DriveGeometry = PmWritePartitionTable(*((_QWORD *)a1 + 2), (struct SC_DISK_LAYOUT *)v11);
                if ( DriveGeometry >= 0 )
                {
                  PmInvalidatePartitionTableCache((__int64)a1);
                  v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 15);
                  *(_DWORD *)(v15 + 48) |= 0x10u;
                  *(LARGE_INTEGER *)(v15 + 120) = StartingOffset;
                  *(LARGE_INTEGER *)(v15 + 128) = PartitionLength;
                  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, v24);
                  DriveGeometry = PmGetDriveLayoutEx((KSPIN_LOCK *)a1, 0LL);
                }
                goto LABEL_19;
              }
            }
          }
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 15, NewIrql);
LABEL_19:
          ExFreePoolWithTag(v11, 0);
        }
      }
    }
  }
  return (unsigned int)DriveGeometry;
}
