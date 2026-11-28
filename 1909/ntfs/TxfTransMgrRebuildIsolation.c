/*
 * XREFs of TxfTransMgrRebuildIsolation @ 0x1C0238F7C
 * Callers:
 *     TxfKtmNotification @ 0x1C0016B60 (TxfKtmNotification.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0019EF8 (NtfsExceptionFilter.c)
 *     NtfsSetIrpContextVcb @ 0x1C001B1AC (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C001F660 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C00205C0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C0020650 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C0020760 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     TxfHardErrorFcn @ 0x1C0050B88 (TxfHardErrorFcn.c)
 *     TxfFreeAllTopsVersionsForTransactionAtRecovery @ 0x1C0055D7C (TxfFreeAllTopsVersionsForTransactionAtRecovery.c)
 *     TxfTransFreeze @ 0x1C0112BFC (TxfTransFreeze.c)
 *     TxfTransCleanupOnTransEnd @ 0x1C0117E80 (TxfTransCleanupOnTransEnd.c)
 *     TxfDereferenceTransaction @ 0x1C0118874 (TxfDereferenceTransaction.c)
 *     TxfCloseHandlesForTransaction @ 0x1C011901C (TxfCloseHandlesForTransaction.c)
 *     TxfTransDoNextUndo @ 0x1C024D7F4 (TxfTransDoNextUndo.c)
 */

__int64 __fastcall TxfTransMgrRebuildIsolation(__int64 a1, LONGLONG a2)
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
  int v15; // [rsp+50h] [rbp-328h]
  CLFS_LSN plsn; // [rsp+58h] [rbp-320h] BYREF
  CLFS_LSN plsn1; // [rsp+60h] [rbp-318h] BYREF
  int v18; // [rsp+68h] [rbp-310h]
  unsigned __int64 v19[4]; // [rsp+70h] [rbp-308h] BYREF
  LONGLONG rgcbReservation[3]; // [rsp+90h] [rbp-2E8h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-2D0h]
  LONGLONG v22[2]; // [rsp+B0h] [rbp-2C8h] BYREF
  _BYTE v23[48]; // [rsp+C0h] [rbp-2B8h] BYREF
  int v24[152]; // [rsp+F0h] [rbp-288h] BYREF

  rgcbReservation[2] = a2;
  memset(v23, 0, 0x28uLL);
  memset(v24, 0, 0x258uLL);
  v15 = 0;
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
  v24[3] |= 0x10001u;
  v24[106] = v24[106] & 0xFFF7FFF7 | 8;
  v24[107] = v24[106];
  v21 = *(_QWORD *)(a2 + 48);
  v5 = *(_DWORD *)(a2 + 16);
  v18 = v5;
  _InterlockedOr((volatile signed __int32 *)(a2 + 16), 0x1000u);
  TxfFreeAllTopsVersionsForTransactionAtRecovery(a2);
  TxfTransCleanupOnTransEnd((__int64)v24, a2, 0LL, 1, 0);
  plsn = *(CLFS_LSN *)(a2 + 48);
  do
  {
    if ( ClfsLsnNull(&plsn) )
      break;
    plsn1 = plsn;
    v15 = TxfTransDoNextUndo((int)v24, a2, &plsn);
  }
  while ( v15 >= 0 );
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
  v6 = v15;
  if ( v15 < 0 )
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
  v15 = appended;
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
    v15 = appended;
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
  v22[0] = a2;
  TxfDereferenceTransaction(v22, 1);
  v24[3] &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v24, 0);
  return (unsigned int)v15;
}
