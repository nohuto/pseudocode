/*
 * XREFs of TxfCriticalRmWorkItem @ 0x1C00E01F0
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C00DF594 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     McTemplateK0pq @ 0x1C004259C (McTemplateK0pq.c)
 *     TxfAdvanceBaseLsn @ 0x1C00574E0 (TxfAdvanceBaseLsn.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C014731C (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfDeleteTxfRmcb @ 0x1C01596A8 (TxfDeleteTxfRmcb.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C017E230 (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfAsyncCheckpoint @ 0x1C023E478 (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x1C0242D48 (TxfHandleLogFileFull.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(__int64 P)
{
  __int64 v2; // rdi
  _OWORD *v3; // rax
  _OWORD *v4; // rcx
  struct _MCGEN_TRACE_CONTEXT *v5; // rcx
  __int64 v6; // r14
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // si
  int v10; // eax
  char v11; // cl
  struct _MCGEN_TRACE_CONTEXT *v12; // rcx
  int v14; // edx
  __int64 v15; // [rsp+28h] [rbp-E0h]
  int *v16; // [rsp+38h] [rbp-D0h] BYREF
  signed __int64 v17; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD v18[4]; // [rsp+48h] [rbp-C0h] BYREF
  int v19[152]; // [rsp+88h] [rbp-80h] BYREF

  v17 = 0LL;
  memset(v18, 0, sizeof(v18));
  memset(v19, 0, 0x258uLL);
  v2 = *(_QWORD *)(P + 24);
  v3 = *(_OWORD **)(v2 + 1152);
  if ( v3 )
  {
    v4 = &v18[3];
    v18[3] = *v3;
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)&v18[2] + 1) = v4;
  v6 = IoSetActivityIdThread(v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v5, &WORKITEM_START, *((const GUID **)&v18[2] + 1), v2, 10);
  v16 = v19;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v16) )
    *((_WORD *)v16 + 1) = 600;
  v7 = NtfsInitializeTopLevelIrp((ULONG_PTR)v18, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v19, v7);
  NtfsSetIrpContextVcb((__int64)v19, *(_QWORD *)(P + 16));
  v8 = *(_QWORD *)(P + 24);
  v19[2] |= 0x10001u;
  v19[107] |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v8 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      v10 = *(_DWORD *)(P + 136);
      v11 = 0;
      if ( (v10 & 8) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFF7);
        TxfHandleLogFileFull(v19, P);
        v10 = *(_DWORD *)(P + 136);
        v11 = 1;
      }
      if ( (v10 & 0x10) != 0 )
      {
        v14 = *(_DWORD *)(P + 132);
        if ( v14 == 1 || v14 == 2 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFEF);
          TxfAsyncCheckpoint((int)v19, P);
          v10 = *(_DWORD *)(P + 136);
          v11 = 1;
        }
      }
      if ( (v10 & 0x40) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFBF);
        TxfAdvanceBaseLsn((__int64)v19, P);
        v10 = *(_DWORD *)(P + 136);
        v11 = 1;
      }
      if ( (v10 & 0x20) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFDF);
        v17 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(P + 408),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
        TxfFreeQueuedTopsVersionsAfterCheckpoint(P, &v17);
        v10 = *(_DWORD *)(P + 136);
        v11 = 1;
      }
      if ( (v10 & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(P);
        v11 = 1;
      }
    }
    while ( v11 );
    if ( IsResourceAcquiredExclusiveLite )
      break;
    _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFFE);
    IsResourceAcquiredExclusiveLite = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL));
  _InterlockedDecrement((volatile signed __int32 *)(P + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((PVOID)P);
  v19[2] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v19, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v15) = 10;
    McTemplateK0pq(v12, &WORKITEM_COMPLETE, *((const GUID **)&v18[2] + 1), v2, v15);
  }
  return IoClearActivityIdThread(v6);
}
