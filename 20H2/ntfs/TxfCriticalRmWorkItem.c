/*
 * XREFs of TxfCriticalRmWorkItem @ 0x1C019EAD0
 * Callers:
 *     TxfDelayedRmWorkItem @ 0x1C019DE64 (TxfDelayedRmWorkItem.c)
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C000AC74 (NtfsSetIrpContextVcb.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     McTemplateK0pq_EtwWriteTransfer @ 0x1C0044790 (McTemplateK0pq_EtwWriteTransfer.c)
 *     TxfAdvanceBaseLsn @ 0x1C005BEC4 (TxfAdvanceBaseLsn.c)
 *     TxfDeleteTxfRmcb @ 0x1C0178EFC (TxfDeleteTxfRmcb.c)
 *     TxfFreeQueuedTopsVersionsAfterCheckpoint @ 0x1C019F6AC (TxfFreeQueuedTopsVersionsAfterCheckpoint.c)
 *     TxfProcessTxfVscbDereferencesForEOT @ 0x1C019F728 (TxfProcessTxfVscbDereferencesForEOT.c)
 *     TxfAsyncCheckpoint @ 0x1C0269784 (TxfAsyncCheckpoint.c)
 *     TxfHandleLogFileFull @ 0x1C026DFC4 (TxfHandleLogFileFull.c)
 */

__int64 __fastcall TxfCriticalRmWorkItem(__int64 P)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rdi
  _OWORD *v6; // rax
  const GUID *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r14
  ULONG_PTR v10; // rax
  __int64 v11; // rcx
  BOOLEAN IsResourceAcquiredExclusiveLite; // si
  int v13; // eax
  char v14; // cl
  __int64 v15; // rcx
  int v17; // edx
  __int64 v18; // [rsp+28h] [rbp-E0h]
  int *v19; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v20[40]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v21; // [rsp+68h] [rbp-A0h]
  const GUID *v22[3]; // [rsp+70h] [rbp-98h] BYREF
  int v23[152]; // [rsp+88h] [rbp-80h] BYREF

  memset(v20, 0, sizeof(v20));
  v21 = 0LL;
  memset(v23, 0, 0x258uLL);
  v5 = *(_QWORD *)(P + 24);
  memset(v22, 0, sizeof(v22));
  v6 = *(_OWORD **)(v5 + 1152);
  if ( v6 )
  {
    v7 = (const GUID *)&v22[1];
    *(_OWORD *)&v22[1] = *v6;
  }
  else
  {
    v7 = 0LL;
  }
  v22[0] = v7;
  v9 = IoSetActivityIdThread(v7, v2, v3, v4);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
    McTemplateK0pq_EtwWriteTransfer(v8, &WORKITEM_START, v22[0], v5, 10);
  v19 = v23;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v19) )
    *((_WORD *)v19 + 1) = 600;
  v10 = NtfsInitializeTopLevelIrp((__int64)&v20[8], 3, *(_QWORD *)(P + 16));
  NtfsUpdateIrpContextWithTopLevel((__int64)v23, v10);
  NtfsSetIrpContextVcb((__int64)v23, *(_QWORD *)(P + 16));
  v11 = *(_QWORD *)(P + 24);
  v23[3] |= 0x10001u;
  v23[107] |= 0x80008u;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v11 + 1016));
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 1016LL), 1u);
  ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(P + 24) + 912LL), 1u);
  while ( 1 )
  {
    do
    {
      v13 = *(_DWORD *)(P + 136);
      v14 = 0;
      if ( (v13 & 8) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFF7);
        TxfHandleLogFileFull(v23, P);
        v13 = *(_DWORD *)(P + 136);
        v14 = 1;
      }
      if ( (v13 & 0x10) != 0 )
      {
        v17 = *(_DWORD *)(P + 132);
        if ( v17 == 1 || v17 == 2 )
        {
          _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFEF);
          TxfAsyncCheckpoint((int)v23, P);
          v13 = *(_DWORD *)(P + 136);
          v14 = 1;
        }
      }
      if ( (v13 & 0x40) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFBF);
        TxfAdvanceBaseLsn((__int64)v23, P);
        v13 = *(_DWORD *)(P + 136);
        v14 = 1;
      }
      if ( (v13 & 0x20) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFFDF);
        *(_QWORD *)v20 = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)(P + 408),
                           NtfsLarge0.QuadPart,
                           NtfsLarge0.QuadPart);
        TxfFreeQueuedTopsVersionsAfterCheckpoint(P, v20);
        v13 = *(_DWORD *)(P + 136);
        v14 = 1;
      }
      if ( (v13 & 0x80u) != 0 )
      {
        _InterlockedAnd((volatile signed __int32 *)(P + 136), 0xFFFFFF7F);
        TxfProcessTxfVscbDereferencesForEOT(P);
        v14 = 1;
      }
    }
    while ( v14 );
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
  v23[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v23, 0);
  if ( (Microsoft_Windows_NtfsEnableBits & 0x40000) != 0 )
  {
    LODWORD(v18) = 10;
    McTemplateK0pq_EtwWriteTransfer(v15, &WORKITEM_COMPLETE, v22[0], v5, v18);
  }
  return IoClearActivityIdThread(v9);
}
