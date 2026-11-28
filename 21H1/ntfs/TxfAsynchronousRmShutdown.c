/*
 * XREFs of TxfAsynchronousRmShutdown @ 0x1C0258430
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C019C668 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C0006684 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0008874 (NtfsExceptionFilter.c)
 *     NtfsSetIrpContextVcb @ 0x1C0009684 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memmove @ 0x1C0033DC0 (memmove.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     NtfsLogEvent @ 0x1C005E738 (NtfsLogEvent.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0153EB4 (NtfsCheckpointForLogFileFull.c)
 *     TxfShutdownRm @ 0x1C016B530 (TxfShutdownRm.c)
 */

__int64 __fastcall TxfAsynchronousRmShutdown(__int64 a1)
{
  int v2; // esi
  ULONG_PTR v3; // rax
  char *v4; // rdi
  unsigned int v5; // r14d
  char v6; // r15
  __int64 v7; // rax
  char *PoolWithTag; // rax
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned __int64 v12[3]; // [rsp+38h] [rbp-2E0h] BYREF
  _OWORD v13[2]; // [rsp+50h] [rbp-2C8h] BYREF
  __int64 v14; // [rsp+70h] [rbp-2A8h]
  _QWORD v15[76]; // [rsp+80h] [rbp-298h] BYREF

  v12[2] = a1;
  memset(v13, 0, sizeof(v13));
  v14 = 0LL;
  v2 = 0;
  v12[1] = (unsigned __int64)v15;
  v12[0] = (unsigned __int64)v15;
  memset(v15, 0, 600);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v12) )
    *(_WORD *)(v12[0] + 2) = 600;
  LODWORD(v15[1]) |= 0x10000u;
  v3 = NtfsInitializeTopLevelIrp((__int64)v13, 3, *(_QWORD *)(a1 + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v15, v3);
  HIDWORD(v15[53]) |= 0x80008u;
  NtfsSetIrpContextVcb((__int64)v15, *(_QWORD *)(a1 + 16));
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
      PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, v5, 0x30667854u);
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
      NtfsLogEvent((__int64)v15, (unsigned __int16 *)v4, v5, 2, -1073479542, *(_DWORD *)v4);
      ExFreePoolWithTag(v4, 0);
    }
  }
  do
  {
    if ( v2 == -1073741432 )
      NtfsCheckpointForLogFileFull((__int64)v15);
    v2 = TxfShutdownRm((__int64)v15, a1, 1, 0, 1, 0LL);
    *(_DWORD *)(v15[17] + 16LL) = 0;
  }
  while ( v2 == -1073741432 || v2 == -1073741608 );
  LODWORD(v15[1]) &= ~0x10000u;
  return NtfsCleanupIrpContext((__int64)v15, 1);
}
