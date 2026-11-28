/*
 * XREFs of NtfsWriteBootSector @ 0x1C01E61E0
 * Callers:
 *     NtfsSynchronizeBootSectors @ 0x1C017CC68 (NtfsSynchronizeBootSectors.c)
 *     NtfsChangeVolumeSize @ 0x1C01ECF78 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0010948 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsSingleAsync @ 0x1C00238F8 (NtfsSingleAsync.c)
 *     NtfsWaitOnIo @ 0x1C0026E60 (NtfsWaitOnIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

void __fastcall NtfsWriteBootSector(__int64 a1, __int64 a2, __int64 a3, void *a4, int a5)
{
  struct _MDL *Mdl; // r15
  int v10; // edi
  __int64 v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // [rsp+68h] [rbp-A0h]
  _BYTE v16[88]; // [rsp+80h] [rbp-88h] BYREF

  memset(v16, 0, sizeof(v16));
  Mdl = IoAllocateMdl(a4, *(_DWORD *)(a3 + 364), 0, 0, 0LL);
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 808100LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 808100LL);
  }
  MmBuildMdlForNonPagedPool(Mdl);
  *(_QWORD *)(a2 + 8) = Mdl;
  *(_QWORD *)(a1 + 200) = v16;
  memset(v16, 0, sizeof(v16));
  KeInitializeEvent((PRKEVENT)(*(_QWORD *)(a1 + 200) + 8LL), NotificationEvent, 0);
  v10 = 2;
  v11 = v15;
  while ( v10 >= 0 )
  {
    if ( a5 == 3 || a5 == v10 )
    {
      switch ( v10 )
      {
        case 0:
          v11 = 0LL;
          goto LABEL_19;
        case 1:
          v14 = *(_QWORD *)(a3 + 432);
          if ( v14 != *(_QWORD *)(a3 + 424) )
          {
            v11 = (v14 - 1) * *(unsigned int *)(a3 + 364);
            goto LABEL_19;
          }
          break;
        case 2:
          v12 = *(_QWORD *)(a3 + 432);
          v13 = *(_QWORD *)(a3 + 424);
          if ( v13 != v12 - 1 && v13 < v12 )
          {
            v11 = v13 * *(unsigned int *)(a3 + 364);
LABEL_19:
            NtfsSingleAsync(
              a1,
              *(_QWORD *)(a3 + 224),
              a3,
              (__int64)MmBadPointer,
              0LL,
              v11,
              *(_DWORD *)(a3 + 364),
              a2,
              4,
              0,
              0);
            NtfsWaitOnIo(a1, (_IRP *)a2, 0LL);
            *(_QWORD *)(a2 + 56) = 0LL;
            NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          }
          break;
        default:
          goto LABEL_19;
      }
    }
    --v10;
  }
  *(_QWORD *)(a1 + 200) = 0LL;
  IoFreeMdl(Mdl);
  *(_QWORD *)(a2 + 8) = 0LL;
}
