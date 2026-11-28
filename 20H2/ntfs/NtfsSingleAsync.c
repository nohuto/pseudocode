/*
 * XREFs of NtfsSingleAsync @ 0x1C0024998
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00010D0 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsVolumeDasdIo @ 0x1C002C318 (NtfsVolumeDasdIo.c)
 *     NtfsDefragFileInternal @ 0x1C00CD5B4 (NtfsDefragFileInternal.c)
 *     NtfsReadBootSector @ 0x1C0188028 (NtfsReadBootSector.c)
 *     NtfsEncryptDecryptOnline @ 0x1C0207F78 (NtfsEncryptDecryptOnline.c)
 *     NtfsWriteBootSector @ 0x1C020DB10 (NtfsWriteBootSector.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0033790 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ixqzr2_EtwWriteTransfer @ 0x1C0045270 (McTemplateK0ixqzr2_EtwWriteTransfer.c)
 */

__int16 __fastcall NtfsSingleAsync(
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
  __int64 v11; // rbp
  unsigned int v13; // ebx
  __int64 v15; // r9
  int v17; // r8d
  char v18; // r8
  __int64 v19; // rcx
  void *v20; // rax
  char v21; // r15
  unsigned int v22; // r12d
  __int64 v23; // rax
  __int64 v24; // rdx
  char v25; // cl
  PVOID Context; // r8
  __int64 v27; // rdx
  char v28; // r14
  __int64 v29; // rcx
  int v30; // eax
  unsigned __int32 v31; // eax
  __int64 v32; // rdx
  __int64 v33; // rdx
  int v34; // ecx
  int v35; // r8d
  void *v36; // rdx
  _QWORD Parameter[2]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v39; // [rsp+50h] [rbp-48h]
  __int64 v40; // [rsp+60h] [rbp-38h]

  v11 = a8;
  v13 = 0;
  v15 = a2;
  if ( a4 )
  {
    if ( (PVOID)a4 != MmBadPointer )
    {
      v17 = *(_DWORD *)(a4 + 184);
      if ( v17 < 0
        && *(_DWORD *)(a4 + 240) == 128
        && *(_QWORD *)(a4 + 488)
        && (a11 & 6) == 0
        && ((v17 & 0x6000000) == 0
         || (a11 & 8) != 0
         || (v17 & 0x2000000) != 0 && *(_QWORD *)(a4 + 600) > a5
         || (v17 & 0x4000000) != 0 && *(_QWORD *)(a4 + 600) <= a5) )
      {
        if ( qword_1C00963F0 )
        {
          qword_1C00963F0(
            &a5,
            *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 96LL) + 364LL),
            *(_QWORD *)(a4 + 488),
            a8);
          if ( *(_BYTE *)(a1 + 28) == 4 )
          {
            if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
            {
              v36 = &EFS_OFFLOADING_WRITE_FILE;
LABEL_41:
              McTemplateK0ixqzr2_EtwWriteTransfer(
                v34,
                (_DWORD)v36,
                v35,
                *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 168) + 96LL) + 440LL),
                *(_QWORD *)(*(_QWORD *)(a4 + 168) + 8LL));
            }
          }
          else if ( (Microsoft_Windows_NtfsEnableBits & 0x400000) != 0 )
          {
            v36 = &EFS_OFFLOADING_READ_FILE;
            goto LABEL_41;
          }
          v15 = a2;
        }
      }
    }
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    v18 = 1;
  }
  else
  {
    v18 = 0;
    *(_BYTE *)(*(_QWORD *)(v11 + 184) + 3LL) |= 1u;
  }
  v19 = *(_QWORD *)(v11 + 184);
  v20 = NtfsMasterIrpSyncCompletionRoutine;
  v21 = a9;
  v22 = a7;
  *(_QWORD *)(v19 - 8) = *(_QWORD *)(a1 + 200);
  if ( !v18 )
    v20 = NtfsMasterIrpAsyncCompletionRoutine;
  *(_QWORD *)(v19 - 16) = v20;
  v23 = a6;
  *(_BYTE *)(v19 - 69) = -32;
  v24 = *(_QWORD *)(v11 + 184);
  v25 = a10;
  *(_BYTE *)(v24 - 72) = v21;
  *(_DWORD *)(v24 - 64) = v22;
  *(_QWORD *)(v24 - 48) = v23;
  *(_BYTE *)(v24 - 70) = v25;
  if ( (*(_DWORD *)(a1 + 12) & 0x1000008) != 0 )
  {
    v25 |= 4u;
    *(_BYTE *)(v24 - 70) = v25;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x40) != 0 )
  {
    *(_BYTE *)(v24 - 70) = v25 | 1;
    *(_DWORD *)(v24 - 56) = *(unsigned __int8 *)(a1 + 452) | 0x52434E00;
  }
  Context = NtfsReserveStackStorage;
  v27 = *(_QWORD *)(v11 + 184);
  v28 = 0;
  v40 = 0LL;
  v39 = 0LL;
  if ( a4
    && (PVOID)a4 != MmBadPointer
    && *(_BYTE *)(v27 - 72) == 4
    && (*(_DWORD *)(a3 + 24) & 0x40000) != 0
    && (*(_DWORD *)(*(_QWORD *)(a4 + 168) + 4LL) & 0x100) == 0 )
  {
    *(_BYTE *)(v27 - 70) |= 0x20u;
  }
  v29 = *(_QWORD *)(a1 + 136);
  v30 = *(_DWORD *)(v29 + 4);
  if ( (v30 & 0x20000000) == 0 )
  {
    v28 = 1;
    *(_DWORD *)(v29 + 4) = v30 | 0x20000000;
  }
  Parameter[0] = v15;
  Parameter[1] = v11;
  v31 = KeExpandKernelStackAndCalloutEx(
          (PEXPAND_STACK_CALLOUT)NtfsStorageDriverCallout,
          Parameter,
          0x6000uLL,
          0,
          Context);
  v32 = v31;
  if ( v28 )
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) &= ~0x20000000u;
  if ( NtfsStatusDebugFlags )
  {
    if ( v31 )
    {
      if ( v31 != 294 )
      {
        v31 -= 298;
        if ( v31 > 1 && (unsigned int)v32 < 0xFFFFFFED && (_DWORD)v32 != -1073741608 && (_DWORD)v32 != -1073741802 )
        {
          LOWORD(v31) = v32 - 5;
          if ( (unsigned int)(v32 + 2147483643) > 1 && (_DWORD)v32 != 259 )
            LOWORD(v31) = NtfsStatusTraceAndDebugInternal(0LL, v32, 808661LL);
        }
      }
    }
  }
  if ( NtfsDiskAccountingEnabled )
  {
    v33 = v22;
    if ( v21 != 4 )
    {
      v33 = 0LL;
      v13 = v22;
    }
    LOWORD(v31) = FsRtlUpdateDiskCounters(v13, v33);
  }
  return v31;
}
