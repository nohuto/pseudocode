/*
 * XREFs of PmStitchPartition @ 0x1C000E920
 * Callers:
 *     PmIoctlStitchPartition @ 0x1C0025BC0 (PmIoctlStitchPartition.c)
 * Callees:
 *     PartitionLength @ 0x1C0002C54 (PartitionLength.c)
 *     PmGetDriveLayoutEx @ 0x1C0002C84 (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C00060B8 (PmInvalidatePartitionTableCache.c)
 *     PartitionOffset @ 0x1C0007D7C (PartitionOffset.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     memmove @ 0x1C000B140 (memmove.c)
 *     ?PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z @ 0x1C000DFBC (-PmFindFreeDiskSpaceGpt@@YAJPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_KEPEA_J@Z.c)
 *     ?PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z @ 0x1C000E1A4 (-PmGetEntry@@YAPEAU_PARTITION_INFORMATION_EX@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@K@Z.c)
 *     ?PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z @ 0x1C000E1E4 (-PmPrepareDiscoveryPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K1PEAU_GUID@@K@Z.c)
 *     ?PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z @ 0x1C000E2B0 (-PmPreparePatchPartition@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@_K11PEAU_GUID@@K@Z.c)
 *     ?PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C000E35C (-PmSortLayoutEx@@YAXPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     PmWritePartitionTable @ 0x1C001E174 (PmWritePartitionTable.c)
 *     PmGetDriveGeometry @ 0x1C0021E40 (PmGetDriveGeometry.c)
 */

__int64 __fastcall PmStitchPartition(struct _DEVICE_EXTENSION *a1, struct _DRIVE_LAYOUT_INFORMATION_EX *a2, __int64 a3)
{
  signed int DriveGeometry; // ebx
  unsigned int v7; // esi
  unsigned __int64 v8; // rcx
  struct _DRIVE_LAYOUT_INFORMATION_EX *PoolWithTag; // rax
  struct _DRIVE_LAYOUT_INFORMATION_EX *v10; // rdi
  __int64 v11; // r8
  struct _DEVICE_EXTENSION *v12; // rcx
  unsigned int v13; // r14d
  __int64 v14; // rsi
  DWORD64 v15; // rax
  __int64 v16; // r8
  unsigned __int64 v17; // r14
  struct _DRIVE_LAYOUT_INFORMATION_EX *v18; // rcx
  struct _PARTITION_INFORMATION_EX *Entry; // rax
  LARGE_INTEGER PartitionLength; // r14
  LARGE_INTEGER StartingOffset; // r13
  KIRQL v22; // al
  KIRQL NewIrql; // [rsp+30h] [rbp-39h]
  unsigned __int64 v25; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-29h]
  UUID Uuid; // [rsp+48h] [rbp-21h] BYREF
  UUID v28; // [rsp+58h] [rbp-11h] BYREF
  _QWORD v29[2]; // [rsp+68h] [rbp-1h] BYREF
  __int64 v30; // [rsp+78h] [rbp+Fh]

  v25 = 0LL;
  v29[0] = 0LL;
  v29[1] = 0LL;
  v30 = 0LL;
  *(_QWORD *)&Uuid.Data1 = 0LL;
  *(_QWORD *)Uuid.Data4 = 0LL;
  *(_QWORD *)&v28.Data1 = 0LL;
  *(_QWORD *)v28.Data4 = 0LL;
  DriveGeometry = ExUuidCreate(&Uuid);
  if ( DriveGeometry >= 0 )
  {
    DriveGeometry = ExUuidCreate(&v28);
    if ( DriveGeometry >= 0 )
    {
      DriveGeometry = PmGetDriveGeometry(*((_QWORD *)a1 + 1), v29);
      if ( DriveGeometry >= 0 )
      {
        PmSortLayoutEx(a2);
        v7 = -1;
        v8 = 144LL * (a2->PartitionCount + 2);
        if ( v8 > 0xFFFFFFFF )
          return (unsigned int)-1073741675;
        if ( (unsigned int)v8 < 0xFFFFFFD0 )
          v7 = v8 + 48;
        DriveGeometry = (unsigned int)v8 >= 0xFFFFFFD0 ? 0xC0000095 : 0;
        if ( (unsigned int)(v8 + 48) >= 0x30 )
        {
          PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION_EX *)ExAllocatePoolWithTag((POOL_TYPE)512, v7, 0x42496D50u);
          v10 = PoolWithTag;
          if ( !PoolWithTag )
            return (unsigned int)-1073741670;
          memmove(PoolWithTag, a2, v7 - 288);
          NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
          v12 = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 110);
          if ( v12 == (struct _DEVICE_EXTENSION *)((char *)a1 + 880) )
          {
LABEL_14:
            DriveGeometry = -1073741810;
          }
          else
          {
            v13 = *(_DWORD *)a3;
            while ( 1 )
            {
              v14 = (__int64)v12 - 144;
              if ( *((_DWORD *)v12 + 12) == v13 )
                break;
              v12 = *(struct _DEVICE_EXTENSION **)v12;
              if ( v12 == (struct _DEVICE_EXTENSION *)((char *)a1 + 880) )
                goto LABEL_14;
            }
            v26 = *(_QWORD *)(a3 + 8);
            DriveGeometry = PmFindFreeDiskSpaceGpt(v10, v26, v11, (LARGE_INTEGER *)&v25);
            if ( DriveGeometry >= 0 )
            {
              v15 = ::PartitionLength(v14, 1);
              PmPreparePatchPartition(v10, v25, (LARGE_INTEGER)v26, v15, &Uuid, v13);
              if ( PartitionOffset(v14, 1) != *(_QWORD *)(v14 + 176) )
                goto LABEL_21;
              v17 = 16LL * HIDWORD(v30);
              DriveGeometry = PmFindFreeDiskSpaceGpt(v10, v17, v16, (LARGE_INTEGER *)&v25);
              if ( DriveGeometry >= 0 )
              {
                PmPrepareDiscoveryPartition(v18, (LARGE_INTEGER)v25, (LARGE_INTEGER)v17, &v28, *(_DWORD *)a3);
LABEL_21:
                Entry = PmGetEntry(v10, *(_DWORD *)a3);
                PartitionLength = Entry->PartitionLength;
                StartingOffset = Entry->StartingOffset;
                KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, NewIrql);
                DriveGeometry = PmWritePartitionTable(*((_QWORD *)a1 + 1), v10);
                if ( DriveGeometry >= 0 )
                {
                  PmInvalidatePartitionTableCache(a1);
                  v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
                  *(_DWORD *)(v14 + 40) |= 0x10u;
                  *(LARGE_INTEGER *)(v14 + 176) = StartingOffset;
                  *(LARGE_INTEGER *)(v14 + 184) = PartitionLength;
                  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v22);
                  DriveGeometry = PmGetDriveLayoutEx(a1, 0LL);
                }
                goto LABEL_16;
              }
            }
          }
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, NewIrql);
LABEL_16:
          ExFreePoolWithTag(v10, 0);
        }
      }
    }
  }
  return (unsigned int)DriveGeometry;
}
