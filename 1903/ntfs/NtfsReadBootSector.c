/*
 * XREFs of NtfsReadBootSector @ 0x1C015ECBC
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsSynchronizeBootSectors @ 0x1C017B938 (NtfsSynchronizeBootSectors.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsSingleAsync @ 0x1C001C2D8 (NtfsSingleAsync.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00204F8 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsWaitOnIo @ 0x1C0027074 (NtfsWaitOnIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsPerformVerifyDiskRead @ 0x1C0059A60 (NtfsPerformVerifyDiskRead.c)
 */

__int64 __fastcall NtfsReadBootSector(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5)
{
  struct _MDL *Mdl; // rax
  struct _MDL *v10; // r12
  int v11; // edi
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-E8h]
  int v18; // [rsp+60h] [rbp-A8h]
  __int64 v19; // [rsp+68h] [rbp-A0h]
  _BYTE v20[88]; // [rsp+80h] [rbp-88h] BYREF

  memset(v20, 0, sizeof(v20));
  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 364), 0, 0, 0LL);
  v10 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 807825LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 807825LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = v10;
  *(_QWORD *)(a1 + 200) = v20;
  memset(v20, 0, sizeof(v20));
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
  v11 = 0;
  v12 = v19;
  while ( v11 <= 2 )
  {
    if ( a5 == 3 || a5 == v11 )
    {
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          v12 = *(unsigned int *)(a3 + 364) * (*(_QWORD *)(a3 + 432) - 1LL);
        }
        else if ( v11 == 2 )
        {
          if ( a5 == 3 || (v15 = *(_QWORD *)(a3 + 424), v15 == *(_QWORD *)(a3 + 432) - 1LL) )
          {
            v11 = 1;
            break;
          }
          v12 = v15 * *(unsigned int *)(a3 + 364);
        }
      }
      else
      {
        v12 = 0LL;
      }
      NtfsSingleAsync(a1, *(_QWORD *)(a3 + 224), a3, 0LL, 0LL, v12, *(_DWORD *)(a3 + 364), a2, 3, 0, 0);
      NtfsWaitOnIo(a1, (_IRP *)a2, 0LL);
      *(_QWORD *)(a2 + 56) = 0LL;
      v14 = *(_DWORD *)(a2 + 48);
      if ( v14 == -2147483626 )
      {
        LODWORD(v17) = *(_DWORD *)(a3 + 364);
        v18 = NtfsPerformVerifyDiskRead(v13, a3, a4, v12, v17);
        if ( v18 < 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v18, 807964LL);
          NtfsRaiseStatusInternal(a1, v18, 0, 0, 807964LL);
        }
        *(_QWORD *)(a2 + 56) = 0LL;
        *(_DWORD *)(a2 + 48) = 0;
        break;
      }
      if ( v14 == -1071579136 || v14 == -1071579096 || v14 >= 0 || a5 != 3 )
        break;
    }
    ++v11;
  }
  *(_QWORD *)(a1 + 200) = 0LL;
  if ( v10 )
  {
    IoFreeMdl(v10);
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
  return (unsigned int)v11;
}
