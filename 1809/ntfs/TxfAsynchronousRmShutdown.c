/*
 * XREFs of TxfAsynchronousRmShutdown @ 0x1C02219DC
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C016DAB0 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsLogEvent @ 0x1C0059600 (NtfsLogEvent.c)
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

PSLIST_ENTRY __fastcall TxfAsynchronousRmShutdown(__int64 a1)
{
  int v2; // esi
  ULONG_PTR v3; // rax
  char *v4; // rbx
  unsigned int v5; // r14d
  char v6; // r15
  __int64 v7; // rax
  char *PoolWithTag; // rax
  int v9; // ecx
  unsigned int v10; // ecx
  _BYTE v12[40]; // [rsp+48h] [rbp-2A0h] BYREF
  char v13[8]; // [rsp+70h] [rbp-278h] BYREF
  int v14; // [rsp+78h] [rbp-270h]
  __int64 v15; // [rsp+D8h] [rbp-210h]
  int v16; // [rsp+1FCh] [rbp-ECh]

  memset(v12, 0, sizeof(v12));
  v2 = 0;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v13);
  v14 |= 0x10000u;
  v3 = NtfsInitializeTopLevelIrp((ULONG_PTR)v12, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v13, v3);
  v16 |= 0x80008u;
  NtfsSetIrpContextVcb((__int64)v13, *(_QWORD *)(a1 + 16));
  if ( (*(_DWORD *)(a1 + 136) & 0x8000000) != 0 )
  {
    v4 = 0LL;
    v5 = 0;
    v6 = 0;
    ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL), 1u);
    v7 = *(_QWORD *)(a1 + 96);
    if ( v7 )
    {
      v5 = *(unsigned __int16 *)(v7 + 626) + 64;
      PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, v5, 0x30667854u);
      v4 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, v5);
        v9 = *(_DWORD *)(a1 + 8988);
        *(_DWORD *)v4 = v9;
        if ( (v9 & 0x1FF0000) == 0x1A0000 )
        {
          *(_OWORD *)(v4 + 4) = *(_OWORD *)(a1 + 8992);
          *(_OWORD *)(v4 + 20) = *(_OWORD *)(a1 + 9008);
          *(_OWORD *)(v4 + 36) = *(_OWORD *)(a1 + 9024);
          *((_DWORD *)v4 + 13) = *(_DWORD *)(a1 + 9040);
        }
        *((_WORD *)v4 + 28) = 64;
        v10 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 96) + 624LL);
        *((_WORD *)v4 + 29) = v10;
        memmove(v4 + 64, *(const void **)(*(_QWORD *)(a1 + 96) + 632LL), v10);
        v6 = 1;
      }
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 912LL));
    if ( v6 )
    {
      NtfsLogEvent((__int64)v13, v4, v5, 2, -1073479542, *(_DWORD *)v4);
      ExFreePoolWithTag(v4, 0);
    }
  }
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)v13);
    v2 = TxfShutdownRm((__int64)v13, a1, 1, 0, 1, 0LL);
    *(_DWORD *)(v15 + 16) = 0;
  }
  while ( v2 == -1073741432 || v2 == -1073741608 );
  v14 &= ~0x10000u;
  return NtfsCleanupIrpContext((__int64)v13, 1);
}
