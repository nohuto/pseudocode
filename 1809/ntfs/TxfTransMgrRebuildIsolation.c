/*
 * XREFs of TxfTransMgrRebuildIsolation @ 0x1C022DEB8
 * Callers:
 *     TxfKtmNotification @ 0x1C0027AC0 (TxfKtmNotification.c)
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     TxfHardErrorFcn @ 0x1C00510EC (TxfHardErrorFcn.c)
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C0056208 (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfTransFreeze @ 0x1C0139F0C (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C013A5BC (TxfTransCleanupOnTransEnd.c)
 *     TxfCloseHandlesForTransaction @ 0x1C013C250 (TxfCloseHandlesForTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C015A004 (TxfDereferenceTransaction.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrRebuildIsolation(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  ULONG_PTR v4; // rax
  __int64 v5; // rbx
  int v6; // r8d
  unsigned int v7; // r9d
  NTSTATUS appended; // eax
  int v9; // r12d
  CLFS_LSN *v10; // r12
  CLFS_LSN *v11; // rcx
  CLFS_LSN **v12; // rax
  CLFS_LSN *i; // rbx
  CLFS_LSN v14; // rax
  int Undo; // [rsp+50h] [rbp-2F8h]
  CLFS_LSN plsn1; // [rsp+58h] [rbp-2F0h] BYREF
  int v18; // [rsp+60h] [rbp-2E8h]
  int v19; // [rsp+64h] [rbp-2E4h]
  CLFS_LSN plsn; // [rsp+68h] [rbp-2E0h] BYREF
  _BYTE *v21; // [rsp+70h] [rbp-2D8h]
  LONGLONG rgcbReservation; // [rsp+80h] [rbp-2C8h] BYREF
  __int64 v23; // [rsp+88h] [rbp-2C0h]
  __int64 v24; // [rsp+90h] [rbp-2B8h]
  __int64 v25; // [rsp+98h] [rbp-2B0h]
  __int64 v26; // [rsp+A0h] [rbp-2A8h] BYREF
  char v27[48]; // [rsp+B0h] [rbp-298h] BYREF
  _BYTE v28[4]; // [rsp+E0h] [rbp-268h] BYREF
  int v29; // [rsp+E4h] [rbp-264h]
  int v30; // [rsp+E8h] [rbp-260h]
  unsigned int v31; // [rsp+268h] [rbp-E0h]
  unsigned int v32; // [rsp+26Ch] [rbp-DCh]

  v25 = a2;
  Undo = 0;
  plsn1.ullOffset = 0LL;
  v23 = *(_QWORD *)(a2 + 208);
  v3 = v23;
  v21 = v28;
  NtfsInitializeLocalIrpContext(0LL, (__int64)v28);
  v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v27, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v28, v4);
  NtfsSetIrpContextVcb((__int64)v28, *(_QWORD *)(v23 + 16));
  TxfTransFreeze(a2, 1);
  v30 |= 0x10001u;
  v31 = v31 & 0xFFF7FFF7 | 8;
  v32 = v31;
  v5 = *(_QWORD *)(a2 + 48);
  v24 = v5;
  v18 = *(_DWORD *)(a2 + 16);
  v19 = v18;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x1000u);
  TxfFreeAllTopsVersionsForTransactionAtRecovery(a2);
  TxfTransCleanupOnTransEnd((__int64)v28, a2, 0LL, 1, 0);
  plsn = *(CLFS_LSN *)(a2 + 48);
  do
  {
    if ( ClfsLsnNull(&plsn) )
      break;
    plsn1 = plsn;
    Undo = TxfTransDoNextUndo((int)v28, a2);
  }
  while ( Undo >= 0 );
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFEFFF);
  if ( *(_QWORD *)(a2 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v28);
    v29 |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
    v29 &= ~0x200u;
    *(_QWORD *)(a2 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 528));
  }
  v6 = Undo;
  if ( Undo < 0 )
  {
    v7 = 3147752;
LABEL_14:
    TxfHardErrorFcn((__int64)v28, v3, v6, v7);
    goto LABEL_15;
  }
  NtfsPurgeFileRecordCache((__int64)v28);
  v29 |= 0x200u;
  rgcbReservation = 80LL;
  appended = ClfsReserveAndAppendLog(*(PVOID *)(v3 + 512), 0LL, 0, 0LL, 0LL, 1u, &rgcbReservation, 0, 0LL);
  Undo = appended;
  v29 &= ~0x200u;
  if ( appended < 0 )
  {
    v7 = 3147780;
LABEL_13:
    v6 = appended;
    goto LABEL_14;
  }
  if ( *(_DWORD *)(a2 + 288) )
  {
    NtfsPurgeFileRecordCache((__int64)v28);
    v29 |= 0x200u;
    appended = ClfsAllocReservedLog(*(PVOID *)(v3 + 512), *(_DWORD *)(a2 + 288), (PLONGLONG)(a2 + 280));
    Undo = appended;
    v29 &= ~0x200u;
    if ( appended < 0 )
    {
      v7 = 3147808;
      goto LABEL_13;
    }
  }
LABEL_15:
  v9 = v18;
  TxfCloseHandlesForTransaction((__int64)v28, a2, 1);
  *(_QWORD *)(a2 + 48) = v5;
  *(_DWORD *)(a2 + 16) = v9;
  if ( ClfsLsnLess(&plsn1, (const CLFS_LSN *)(a2 + 32)) )
  {
    *(CLFS_LSN *)(a2 + 32) = plsn1;
    KeWaitForSingleObject(*(PVOID *)(v3 + 184), Executive, 0, 0, 0LL);
    v10 = (CLFS_LSN *)(a2 + 120);
    v11 = *(CLFS_LSN **)(a2 + 120);
    v12 = *(CLFS_LSN ***)(a2 + 128);
    if ( v11[1].ullOffset != a2 + 120 || *v12 != v10 )
      goto LABEL_25;
    *v12 = v11;
    v11[1].ullOffset = (ULONGLONG)v12;
    for ( i = *(CLFS_LSN **)(v3 + 176);
          i != (CLFS_LSN *)(v3 + 168) && !ClfsLsnGreater(i - 11, &plsn1);
          i = (CLFS_LSN *)i[1].ullOffset )
    {
      ;
    }
    v14 = *i;
    if ( *(CLFS_LSN **)(i->ullOffset + 8) != i )
LABEL_25:
      __fastfail(3u);
    *v10 = v14;
    *(_QWORD *)(a2 + 128) = i;
    *(_QWORD *)(v14.ullOffset + 8) = v10;
    i->ullOffset = (ULONGLONG)v10;
    KeReleaseMutex(*(PRKMUTEX *)(v3 + 184), 0);
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFDF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x4000u);
  v26 = a2;
  TxfDereferenceTransaction(&v26, 1);
  v30 &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v28, 0);
  return (unsigned int)Undo;
}
