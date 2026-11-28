/*
 * XREFs of TxfCriticalRmWorkItem @ 0x1C019D2D0
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C019C668 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F90 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004590 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0004620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004D10 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0009684 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044D60 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfAdvanceBaseLsn @ 0x1C005C494 (TxfAdvanceBaseLsn.c)
 *     TxfDeleteTxfRmcb @ 0x1C017C6FC (TxfDeleteTxfRmcb.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C019DEAC (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C019DF28 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfAsyncCheckpoint @ 0x1C0269E04 (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x1C026E644 (TxfHandleLogFileFull.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(__int64 P)
{
  __int64 v2; // rdx
  __int64 v3; // rdi
  _OWORD *v4; // rax
  const GUID *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r14
  ULONG_PTR v8; // rax
  __int64 v9; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // si
  int v11; // eax
  char v12; // cl
  __int64 v13; // rcx
  int v15; // edx
  __int64 v16; // [rsp+28h] [rbp-E0h]
  int *v17; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v18[40]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+68h] [rbp-A0h]
  const GUID *v20[3]; // [rsp+70h] [rbp-98h] BYREF
  int v21[152]; // [rsp+88h] [rbp-80h] BYREF

  memset(v18, 0, sizeof(v18));
  v19 = 0LL;
  memset(v21, 0, 0x258uLL);
  v3 = *(_QWORD *)(P + 24);
  memset(v20, 0, sizeof(v20));
  v4 = *(_OWORD **)(v3 + 1152);
  if ( v4 )
  {
    v5 = (const GUID *)&v20[1];
    *(_OWORD *)&v20[1] = *v4;
  }
  else
  {
    v5 = 0LL;
  }
  v20[0] = v5;
  v7 = IoSetActivityIdThread(v5, v2);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v6, &WORKITEM_START, v20[0], v3, 10);
  v17 = v21;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v17) )
    *((_WORD *)v17 + 1) = 600;
  v8 = NtfsInitializeTopLevelIrp((__int64)&v18[8], 3, *(_QWORD *)(P + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v21, v8);
  NtfsSetIrpContextVcb((__int64)v21, *(_QWORD *)(P + 16));
  v9 = *(_QWORD *)(P + 24);
  v21[2] |= 0x10001u;
  v21[107] |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      v11 = *(_DWORD *)(P + 136);
      v12 = 0;
      if ( (v11 & 8) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFF7);
        TxfHandleLogFileFull(v21, P);
        v11 = *(_DWORD *)(P + 136);
        v12 = 1;
      }
      if ( (v11 & 0x10) != 0 )
      {
        v15 = *(_DWORD *)(P + 132);
        if ( v15 == 1 || v15 == 2 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFEF);
          TxfAsyncCheckpoint((int)v21, P);
          v11 = *(_DWORD *)(P + 136);
          v12 = 1;
        }
      }
      if ( (v11 & 0x40) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFBF);
        TxfAdvanceBaseLsn((__int64)v21, P);
        v11 = *(_DWORD *)(P + 136);
        v12 = 1;
      }
      if ( (v11 & 0x20) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFDF);
        *(_QWORD *)v18 = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)(P + 408),
                           NtfsLarge0.QuadPart,
                           NtfsLarge0.QuadPart);
        TxfFreeQueuedTopsVersionsAfterCheckpoint(P, v18);
        v11 = *(_DWORD *)(P + 136);
        v12 = 1;
      }
      if ( (v11 & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(P);
        v12 = 1;
      }
    }
    while ( v12 );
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
  v21[2] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v21, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v16) = 10;
    McTemplateK0pq_EtwWriteTransfer(v13, &WORKITEM_COMPLETE, v20[0], v3, v16);
  }
  return IoClearActivityIdThread(v7);
}
