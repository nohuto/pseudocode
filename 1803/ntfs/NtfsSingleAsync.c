/*
 * XREFs of NtfsSingleAsync @ 0x1C00280C4
 * Callers:
 *     NtfsVolumeDasdIo @ 0x1C00266B0 (NtfsVolumeDasdIo.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0040110 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsReadBootSector @ 0x1C0140D30 (NtfsReadBootSector.c)
 *     NtfsDefragFileInternal @ 0x1C01B1368 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C01B3178 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C01B738C (NtfsWriteBootSector.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C00137B0 (NtfsCallStorageDriver.c)
 *     NtfsPreProcessIo @ 0x1C0021A08 (NtfsPreProcessIo.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ixqzr2 @ 0x1C003D4BC (McTemplateK0ixqzr2.c)
 */

NTSTATUS __fastcall NtfsSingleAsync(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int a7,
        __int64 a8,
        char a9,
        char a10,
        char a11)
{
  __int64 v11; // r15
  unsigned int v12; // edi
  __int64 v17; // r8
  char v18; // si
  __int64 v19; // rax
  char v20; // cl
  unsigned int v21; // ebp
  NTSTATUS result; // eax
  int v23; // r9d
  __int64 v24; // rdx
  __int64 v25; // r8
  int v26; // ecx
  int v27; // r8d
  void *v28; // rdx

  v11 = a8;
  v12 = 0;
  if ( a4 )
  {
    if ( (PVOID)a4 != MmBadPointer )
    {
      v23 = *(_DWORD *)(a4 + 184);
      if ( v23 < 0 && *(_DWORD *)(a4 + 240) == 128 )
      {
        v25 = *(_QWORD *)(a4 + 488);
        if ( v25 )
        {
          if ( (a11 & 6) == 0
            && ((v23 & 0x6000000) == 0
             || (a11 & 8) != 0
             || (v23 & 0x2000000) != 0 && *(_QWORD *)(a4 + 592) > a5
             || (v23 & 0x4000000) != 0 && *(_QWORD *)(a4 + 592) <= a5) )
          {
            if ( qword_1C00872B0 )
            {
              qword_1C00872B0(&a5, *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 88LL) + 356LL), v25, a8);
              if ( *(_BYTE *)(a1 + 28) == 4 )
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
                  goto LABEL_2;
                v28 = &EFS_OFFLOADING_WRITE_FILE;
              }
              else
              {
                if ( (Microsoft_Windows_NtfsEnableBits & 0x100000) == 0 )
                  goto LABEL_2;
                v28 = &EFS_OFFLOADING_READ_FILE;
              }
              McTemplateK0ixqzr2(
                v26,
                (_DWORD)v28,
                v27,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 88LL) + 432LL),
                *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL));
            }
          }
        }
      }
    }
  }
LABEL_2:
  NtfsPreProcessIo(a1, v11, 0);
  v17 = *(_QWORD *)(v11 + 184);
  v18 = a9;
  v19 = a6;
  v20 = a10;
  v21 = a7;
  *(_BYTE *)(v17 - 72) = a9;
  *(_DWORD *)(v17 - 64) = v21;
  *(_QWORD *)(v17 - 48) = v19;
  *(_BYTE *)(v17 - 70) = v20;
  if ( (*(_DWORD *)(a1 + 8) & 0x1000008) != 0 )
  {
    v20 |= 4u;
    *(_BYTE *)(v17 - 70) = v20;
  }
  if ( (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
  {
    *(_BYTE *)(v17 - 70) = v20 | 1;
    *(_DWORD *)(v17 - 56) = *(unsigned __int8 *)(a1 + 420) | 0x52434E00;
  }
  result = NtfsCallStorageDriver(a2, v11, a3, (_QWORD *)a4, NtfsReserveStackStorage, 0LL);
  if ( NtfsDiskAccountingEnabled )
  {
    v24 = v21;
    if ( v18 != 4 )
    {
      v24 = 0LL;
      v12 = v21;
    }
    return FsRtlUpdateDiskCounters(v12, v24);
  }
  return result;
}
