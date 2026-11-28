/*
 * XREFs of TxfProcessTransactionSummaryRecord @ 0x1C0264BE4
 * Callers:
 *     TxfRollforwardRedo @ 0x1C01AA8D4 (TxfRollforwardRedo.c)
 * Callees:
 *     TxfHardErrorFcn @ 0x1C0055EB8 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0056AD8 (TxfRmInForcedRecovery.c)
 *     TxfHandleRecoveryError @ 0x1C00599D0 (TxfHandleRecoveryError.c)
 *     TxfDereferenceTransaction @ 0x1C01851FC (TxfDereferenceTransaction.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C01853FC (TxfTransMgrSearchAddTrans.c)
 */

__int64 __fastcall TxfProcessTransactionSummaryRecord(__int64 a1, __int64 a2, unsigned __int16 *a3, CLFS_LSN *a4)
{
  char *v4; // rsi
  int v8; // ebx
  unsigned int i; // r12d
  const CLFS_LSN *v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // ecx
  unsigned __int16 v16; // cx
  unsigned int v17; // edi
  GUID *v18; // rcx
  CLFS_LSN *v19; // rdi
  unsigned __int8 **v20; // rcx
  __int64 v21; // rdx
  unsigned __int8 *v22; // rax
  CLFS_LSN *v24; // [rsp+90h] [rbp+50h] BYREF
  CLFS_LSN *v25; // [rsp+98h] [rbp+58h]

  v25 = a4;
  v4 = (char *)a3 + a3[42];
  v24 = 0LL;
  v8 = 0;
  for ( i = 0; i < a3[40]; v4 += a3[41] )
  {
    v8 = TxfTransMgrSearchAddTrans(a2, (GUID *)v4 + 1, 0LL, 19, 0LL, (GUID **)&v24);
    if ( v8 < 0 || (v10 = v24) == 0LL )
    {
      if ( TxfRmInForcedRecovery(a2) )
      {
        DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfRecovery.c", 1083, "Status", v8);
        if ( v8 == -1073741801
          || (v11 = (unsigned int)(v8 + 1073741697), (unsigned int)v11 <= 0x22)
          && (v12 = 0x408000001LL, _bittest64(&v12, v11)) )
        {
          ++*((_DWORD *)TxfData + 3);
        }
        else if ( v8 == -1072037845
               || v8 == -1073741202
               || v8 == -1073741435
               || v8 == -1073741496
               || (v13 = (unsigned int)(v8 + 1073741667), (unsigned int)v13 <= 0x23)
               && (v14 = 0x800000041LL, _bittest64(&v14, v13))
               || (unsigned int)(v8 + 1073741811) <= 0x15 && (v15 = 2097219, _bittest(&v15, v8 + 1073741811))
               || v8 == -2147483626
               || v8 == -1072037841 )
        {
          ++*((_DWORD *)TxfData + 4);
        }
        TxfHandleRecoveryError(a1, a2, 0x100u, v8, (__int64)a3);
        v8 = 0;
        goto LABEL_36;
      }
      v10 = v24;
    }
    if ( v8 )
    {
      TxfHardErrorFcn(a1, a2, v8, 0x300449u);
      return (unsigned int)v8;
    }
    v16 = *((_WORD *)v4 + 16);
    v17 = (v16 >> 3) & 1 | ((v16 & 2) << 24) | ((v16 & 1) << 24);
    if ( (v16 & 0x10) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&v10[2], 0x40000u);
      v10 = v24;
    }
    if ( ClfsLsnNull(v10 + 5) )
    {
      _InterlockedAnd((volatile signed __int32 *)&v24[2], 0xFCFFFFFF);
      _InterlockedOr((volatile signed __int32 *)&v24[2], v17);
      v19 = v25;
      v24[6] = *(CLFS_LSN *)v4;
      v24[9] = *(CLFS_LSN *)(v4 + 8);
      v24[7] = *v19;
      v24[5] = *(CLFS_LSN *)v4;
      v24[4] = *v19;
      KeWaitForSingleObject(*(PVOID *)(a2 + 184), Executive, 0, 0, 0LL);
      v20 = (unsigned __int8 **)(a2 + 168);
      v21 = *(_QWORD *)(a2 + 168);
      v22 = (unsigned __int8 *)&v24[15];
      if ( *(_QWORD *)(v21 + 8) != a2 + 168 )
        __fastfail(3u);
      *(_QWORD *)v22 = v21;
      *((_QWORD *)v22 + 1) = v20;
      *(_QWORD *)(v21 + 8) = v22;
      *v20 = v22;
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 236));
      KeReleaseMutex(*(PRKMUTEX *)(a2 + 184), 0);
    }
    else
    {
      v18 = (GUID *)v24;
      if ( (v24[2].offset.idxRecord & 0x3000001) == v17 )
      {
        if ( ClfsLsnEqual(v24 + 6, (const CLFS_LSN *)v4)
          && !ClfsLsnEqual(v24 + 9, (const CLFS_LSN *)v4 + 1)
          && ClfsLsnEqual(v24 + 6, v24 + 5) )
        {
          ClfsLsnLess(v24 + 9, (const CLFS_LSN *)v4 + 1);
        }
        v18 = (GUID *)v24;
      }
      *(CLFS_LSN *)v18[3].Data4 = *v25;
    }
    TxfDereferenceTransaction((__int64 *)&v24, 1);
LABEL_36:
    ++i;
  }
  return (unsigned int)v8;
}
