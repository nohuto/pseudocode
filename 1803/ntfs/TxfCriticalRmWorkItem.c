/*
 * XREFs of TxfCriticalRmWorkItem @ 0x1C0157480
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C0156940 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C0019E70 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     TxfAdvanceBaseLsn @ 0x1C0052E7C (TxfAdvanceBaseLsn.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C0157EDC (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C0157FB4 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfAsyncCheckpoint @ 0x1C0209BAC (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x1C020E158 (TxfHandleLogFileFull.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(__int64 P)
{
  __int64 v2; // rdi
  _OWORD *v3; // rax
  const GUID *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r14
  ULONG_PTR v7; // rax
  __int64 v8; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // si
  int v10; // eax
  char v11; // cl
  _DWORD *v12; // r8
  __int64 v13; // rcx
  int v15; // edx
  __int64 v16; // [rsp+28h] [rbp-E0h]
  signed __int64 v17; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v18[40]; // [rsp+40h] [rbp-C8h] BYREF
  const GUID *v19[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v20; // [rsp+88h] [rbp-80h] BYREF
  int v21; // [rsp+90h] [rbp-78h]
  int v22; // [rsp+214h] [rbp+10Ch]

  memset(v18, 0, sizeof(v18));
  v2 = *(_QWORD *)(P + 24);
  v3 = *(_OWORD **)(v2 + 1152);
  if ( v3 )
  {
    v4 = (const GUID *)&v19[1];
    *(_OWORD *)&v19[1] = *v3;
  }
  else
  {
    v4 = 0LL;
  }
  v19[0] = v4;
  v6 = IoSetActivityIdThread(v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    McTemplateK0pq(v5, &WORKITEM_START, v19[0], v2, 10);
  NtfsInitializeLocalIrpContext(0LL, (__int64)&v20);
  v7 = NtfsInitializeTopLevelIrp((__int64)v18, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)&v20, v7);
  NtfsSetIrpContextVcb((__int64)&v20, *(_QWORD *)(P + 16));
  v8 = *(_QWORD *)(P + 24);
  v21 |= 0x10001u;
  v22 |= 0x80008u;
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
        TxfHandleLogFileFull(&v20, P);
        v10 = *(_DWORD *)(P + 136);
        v11 = 1;
      }
      if ( (v10 & 0x10) != 0 )
      {
        v15 = *(_DWORD *)(P + 132);
        if ( v15 == 1 || v15 == 2 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFEF);
          TxfAsyncCheckpoint((int)&v20, P);
          v10 = *(_DWORD *)(P + 136);
          v11 = 1;
        }
      }
      if ( (v10 & 0x40) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFBF);
        TxfAdvanceBaseLsn((__int64)&v20, P);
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
    TxfDeleteTxfRmcb((char *)P);
  v21 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)&v20, 0, v12);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
  {
    LODWORD(v16) = 10;
    McTemplateK0pq(v13, &WORKITEM_COMPLETE, v19[0], v2, v16);
  }
  return IoClearActivityIdThread(v6);
}
