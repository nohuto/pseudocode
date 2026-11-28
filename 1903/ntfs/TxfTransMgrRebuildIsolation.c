/*
 * XREFs of TxfTransMgrRebuildIsolation @ 0x1C02396DC
 * Callers:
 *     TxfKtmNotification @ 0x1C0007860 (TxfKtmNotification.c)
 * Callees:
 *     NtfsProcessException @ 0x1C00087F8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C000ABE8 (NtfsExceptionFilter.c)
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0020D84 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0051148 (TxfHardErrorFcn.c)
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C005633C (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfTransFreeze @ 0x1C00DAA0C (TxfTransFreeze.c)
 *     TxfCloseHandlesForTransaction @ 0x1C00DDAA4 (TxfCloseHandlesForTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C00E0570 (TxfDereferenceTransaction.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C00E0820 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransDoNextUndo @ 0x1C024DE2C (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrRebuildIsolation(__int64 a1, __int64 a2)
{
  __int64 v3; // rsi
  ULONG_PTR v4; // rax
  int v5; // r13d
  int v6; // r8d
  unsigned int v7; // r9d
  NTSTATUS appended; // eax
  CLFS_LSN *v9; // r12
  CLFS_LSN *v10; // rcx
  CLFS_LSN **v11; // rax
  CLFS_LSN *i; // r15
  CLFS_LSN v13; // rax
  int Undo; // [rsp+50h] [rbp-328h]
  CLFS_LSN plsn; // [rsp+58h] [rbp-320h] BYREF
  CLFS_LSN plsn1; // [rsp+60h] [rbp-318h] BYREF
  int v18; // [rsp+68h] [rbp-310h]
  unsigned __int64 v19[4]; // [rsp+70h] [rbp-308h] BYREF
  LONGLONG rgcbReservation[3]; // [rsp+90h] [rbp-2E8h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-2D0h]
  __int64 v22; // [rsp+B0h] [rbp-2C8h] BYREF
  _BYTE v23[48]; // [rsp+C0h] [rbp-2B8h] BYREF
  int v24[152]; // [rsp+F0h] [rbp-288h] BYREF

  rgcbReservation[2] = a2;
  memset(v23, 0, 0x28uLL);
  memset(v24, 0, 0x258uLL);
  Undo = 0;
  plsn.ullOffset = 0LL;
  plsn1.ullOffset = 0LL;
  v3 = *(_QWORD *)(a2 + 208);
  rgcbReservation[1] = v3;
  v19[2] = (unsigned __int64)v24;
  v19[0] = (unsigned __int64)v24;
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, v19) )
    *(_WORD *)(v19[0] + 2) = 600;
  v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v23, 1, 1);
  NtfsUpdateIrpContextWithTopLevel((__int64)v24, v4);
  NtfsSetIrpContextVcb((__int64)v24, *(_QWORD *)(v3 + 16));
  TxfTransFreeze(a2, 1);
  v24[2] |= 0x10001u;
  v24[106] = v24[106] & 0xFFF7FFF7 | 8;
  v24[107] = v24[106];
  v21 = *(_QWORD *)(a2 + 48);
  v5 = *(_DWORD *)(a2 + 16);
  v18 = v5;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x1000u);
  TxfFreeAllTopsVersionsForTransactionAtRecovery(a2);
  TxfTransCleanupOnTransEnd((__int64)v24, a2, 0, 1, 0);
  plsn = *(CLFS_LSN *)(a2 + 48);
  do
  {
    if ( ClfsLsnNull(&plsn) )
      break;
    plsn1 = plsn;
    Undo = TxfTransDoNextUndo((int)v24);
  }
  while ( Undo >= 0 );
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFEFFF);
  if ( *(_QWORD *)(a2 + 224) )
  {
    NtfsPurgeFileRecordCache((__int64)v24);
    v24[1] |= 0x200u;
    ClfsTerminateReadLog(*(PVOID *)(a2 + 224));
    v24[1] &= ~0x200u;
    *(_QWORD *)(a2 + 224) = 0LL;
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 528));
  }
  v6 = Undo;
  if ( Undo < 0 )
  {
    v7 = 3147737;
LABEL_16:
    TxfHardErrorFcn((__int64)v24, v3, v6, v7);
    goto LABEL_17;
  }
  NtfsPurgeFileRecordCache((__int64)v24);
  v24[1] |= 0x200u;
  rgcbReservation[0] = 80LL;
  appended = ClfsReserveAndAppendLog(*(PVOID *)(v3 + 512), 0LL, 0, 0LL, 0LL, 1u, rgcbReservation, 0, 0LL);
  Undo = appended;
  v24[1] &= ~0x200u;
  if ( appended < 0 )
  {
    v7 = 3147765;
LABEL_15:
    v6 = appended;
    goto LABEL_16;
  }
  if ( *(_DWORD *)(a2 + 288) )
  {
    NtfsPurgeFileRecordCache((__int64)v24);
    v24[1] |= 0x200u;
    appended = ClfsAllocReservedLog(*(PVOID *)(v3 + 512), *(_DWORD *)(a2 + 288), (PLONGLONG)(a2 + 280));
    Undo = appended;
    v24[1] &= ~0x200u;
    if ( appended < 0 )
    {
      v7 = 3147793;
      goto LABEL_15;
    }
  }
LABEL_17:
  TxfCloseHandlesForTransaction((__int64)v24, a2, 1);
  *(_QWORD *)(a2 + 48) = v21;
  *(_DWORD *)(a2 + 16) = v5;
  if ( ClfsLsnLess(&plsn1, (const CLFS_LSN *)(a2 + 32)) )
  {
    *(CLFS_LSN *)(a2 + 32) = plsn1;
    KeWaitForSingleObject(*(PVOID *)(v3 + 184), Executive, 0, 0, 0LL);
    v9 = (CLFS_LSN *)(a2 + 120);
    v10 = *(CLFS_LSN **)(a2 + 120);
    v11 = *(CLFS_LSN ***)(a2 + 128);
    if ( v10[1].ullOffset != a2 + 120 || *v11 != v9 )
      __fastfail(3u);
    *v11 = v10;
    v10[1].ullOffset = (ULONGLONG)v11;
    for ( i = *(CLFS_LSN **)(v3 + 176);
          i != (CLFS_LSN *)(v3 + 168) && !ClfsLsnGreater(i - 11, &plsn1);
          i = (CLFS_LSN *)i[1].ullOffset )
    {
      ;
    }
    v13 = *i;
    if ( *(CLFS_LSN **)(i->ullOffset + 8) != i )
      __fastfail(3u);
    *v9 = v13;
    *(_QWORD *)(a2 + 128) = i;
    *(_QWORD *)(v13.ullOffset + 8) = v9;
    i->ullOffset = (ULONGLONG)v9;
    KeReleaseMutex(*(PRKMUTEX *)(v3 + 184), 0);
  }
  _InterlockedAnd((volatile signed __int32 *)(a2 + 16), 0xFFFFFFDF);
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x4000u);
  v22 = a2;
  TxfDereferenceTransaction(&v22, 1);
  v24[2] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v24, 0);
  return (unsigned int)Undo;
}
