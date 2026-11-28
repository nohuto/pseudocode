/*
 * XREFs of TxfCriticalRmWorkItem @ 0x1C016E620
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C016DAB0 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     McTemplateK0pq @ 0x1C0040700 (McTemplateK0pq.c)
 *     TxfAdvanceBaseLsn @ 0x1C0057384 (TxfAdvanceBaseLsn.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C016F0DC (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C016F1C0 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfAsyncCheckpoint @ 0x1C0232B50 (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x1C023743C (TxfHandleLogFileFull.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(__int64 P)
{
  const GUID *v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // r9
  ULONG_PTR v6; // rax
  __int64 v7; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // di
  int v9; // eax
  char v10; // cl
  __int64 v11; // rcx
  __int64 v12; // r9
  GUID v14; // xmm0
  int v15; // edx
  __int64 v16; // [rsp+20h] [rbp-E0h]
  signed __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v18[40]; // [rsp+38h] [rbp-C8h] BYREF
  const GUID *v19; // [rsp+60h] [rbp-A0h]
  GUID v20; // [rsp+68h] [rbp-98h] BYREF
  int v21; // [rsp+80h] [rbp-80h] BYREF
  int v22; // [rsp+88h] [rbp-78h]
  int v23; // [rsp+20Ch] [rbp+10Ch]

  memset(v18, 0, sizeof(v18));
  v2 = *(const GUID **)(*(_QWORD *)(P + 24) + 1152LL);
  if ( v2 )
  {
    v14 = *v2;
    v2 = &v20;
    v20 = v14;
  }
  v19 = v2;
  v4 = IoSetActivityIdThread(v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v16) = 10;
    McTemplateK0pq(v3, &WORKITEM_START, v19, v5, v16);
  }
  NtfsInitializeLocalIrpContext(0LL, (__int64)&v21);
  v6 = NtfsInitializeTopLevelIrp((ULONG_PTR)v18, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v21, v6);
  NtfsSetIrpContextVcb((__int64)&v21, *(_QWORD *)(P + 16));
  v7 = *(_QWORD *)(P + 24);
  v22 |= 0x10001u;
  v23 |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v7 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      v9 = *(_DWORD *)(P + 136);
      v10 = 0;
      if ( (v9 & 8) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFF7);
        TxfHandleLogFileFull(&v21, P);
        v9 = *(_DWORD *)(P + 136);
        v10 = 1;
      }
      if ( (v9 & 0x10) != 0 )
      {
        v15 = *(_DWORD *)(P + 132);
        if ( v15 == 1 || v15 == 2 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFEF);
          TxfAsyncCheckpoint((int)&v21, P);
          v9 = *(_DWORD *)(P + 136);
          v10 = 1;
        }
      }
      if ( (v9 & 0x40) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFBF);
        TxfAdvanceBaseLsn((__int64)&v21, P);
        v9 = *(_DWORD *)(P + 136);
        v10 = 1;
      }
      if ( (v9 & 0x20) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFDF);
        v17 = _InterlockedCompareExchange64(
                (volatile signed __int64 *)(P + 408),
                NtfsLarge0.QuadPart,
                NtfsLarge0.QuadPart);
        TxfFreeQueuedTopsVersionsAfterCheckpoint(P, &v17);
        v9 = *(_DWORD *)(P + 136);
        v10 = 1;
      }
      if ( (v9 & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(P);
        v10 = 1;
      }
    }
    while ( v10 );
    if ( IsResourceAcquiredExclusiveLite )
      break;
    _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFFE);
    IsResourceAcquiredExclusiveLite = 1;
  }
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL));
  ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL));
  _InterlockedDecrement((volatile signed __int32 *)(P + 56));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(P + 64), 0xFFFFFFFF) == 1 )
    TxfDeleteTxfRmcb((char *)P);
  v22 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v21, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v16) = 10;
    McTemplateK0pq(v11, &WORKITEM_COMPLETE, v19, v12, v16);
  }
  return IoClearActivityIdThread(v4);
}
