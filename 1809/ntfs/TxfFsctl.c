/*
 * XREFs of TxfFsctl @ 0x1C0140154
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0053310 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlRollforwardUndo @ 0x1C0053AD0 (TxfFsctlRollforwardUndo.c)
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C01403A0 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlModifyRm @ 0x1C014059C (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0141620 (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0228958 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C0228E0C (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0229198 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlListTransactions @ 0x1C0229968 (TxfFsctlListTransactions.c)
 *     TxfFsctlReadBackupInformation @ 0x1C0229C88 (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlRollforwardRedo @ 0x1C022A0FC (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C022A404 (TxfFsctlSavepoint.c)
 *     TxfFsctlStartRm @ 0x1C022A75C (TxfFsctlStartRm.c)
 *     TxfFsctlTransactionActive @ 0x1C022AA28 (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C022AC68 (TxfFsctlWriteBackupInformation.c)
 */

__int64 __fastcall TxfFsctl(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r9
  unsigned int v9; // ebx
  int v10; // r15d
  PVOID v11; // rdx
  int v12; // r10d
  __int64 v13; // r8
  unsigned int v14; // r11d
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int MetadataInfo; // eax
  unsigned int v21; // ebx
  int v23; // ecx
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // r8
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  unsigned int v35; // ebx
  unsigned int v36; // ebx
  __int64 v37; // r8
  __int64 v38; // rdx
  __int64 v39; // [rsp+40h] [rbp-10h] BYREF
  ULONG v40[2]; // [rsp+48h] [rbp-8h] BYREF
  __int64 v41; // [rsp+98h] [rbp+48h] BYREF
  __int64 v42; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v43; // [rsp+A8h] [rbp+58h] BYREF

  v2 = *((_QWORD *)a2 + 23);
  LODWORD(v41) = 0;
  v43 = 0LL;
  v42 = 0LL;
  v4 = *(_QWORD *)(v2 + 48);
  *(_QWORD *)v40 = 0LL;
  v39 = 0LL;
  v6 = NtfsDecodeFileObject(a1, v4, (__int64)&v43, &v42, (__int64)v40, (__int64)&v39, 1);
  v9 = *(_DWORD *)(v2 + 24);
  v10 = v6;
  if ( v9 == 606604 )
    goto LABEL_4;
  if ( (dword_1C0090350 & 0x1000000) != 0 )
  {
    v21 = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2687394LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103419, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v21;
    v24 = 2687395LL;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v24);
    return v21;
  }
  if ( (*(_DWORD *)(v43 + 24) & 0x100000) != 0 )
  {
    v21 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2687400LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v21;
    v24 = 2687401LL;
    goto LABEL_39;
  }
LABEL_4:
  v11 = (PVOID)*((_QWORD *)a2 + 3);
  if ( !v11 )
  {
    v7 = *((_QWORD *)a2 + 1);
    if ( !v7 )
    {
      v11 = 0LL;
      v12 = 0;
      goto LABEL_6;
    }
    v11 = (*(_BYTE *)(v7 + 10) & 5) != 0
        ? *(PVOID *)(v7 + 24)
        : MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v11 )
    {
      v21 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2687425LL);
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, v8, 0);
      if ( !NtfsStatusDebugFlags )
        return v21;
      v24 = 2687426LL;
      goto LABEL_39;
    }
  }
  v12 = (int)v11;
LABEL_6:
  v13 = *(unsigned int *)(v2 + 8);
  v14 = *(_DWORD *)(v2 + 16);
  if ( !v39 || (*(_DWORD *)(v39 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    if ( v9 == 622952 )
      goto LABEL_12;
    if ( (unsigned int)(v10 - 2) > 1 )
    {
      v21 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v25 = 2687472LL;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, v21, v25);
      }
    }
    else
    {
      if ( v9 - 606560 <= 0x10 )
      {
        LODWORD(v7) = 69633;
        if ( _bittest((const int *)&v7, v9 - 606560) )
          goto LABEL_12;
      }
      if ( v9 == 606688 || v9 == 622948 || v9 == 590336 || v9 == 590328 || v9 == 622972 )
        goto LABEL_12;
      v8 = v42;
      v23 = *(_DWORD *)(v42 + 8);
      if ( (v23 == 5 || *(_DWORD *)(*(_QWORD *)(v42 + 312) + 88LL) == v23) && v10 == 3 )
      {
        v7 = *(_QWORD *)(v42 + 312);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
        {
          v7 = *(_QWORD *)(v8 + 312);
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 1 && v9 != 606604 )
          {
            if ( v9 - 622916 > 0x18 || (LODWORD(v7) = 17825793, !_bittest((const int *)&v7, v9 - 622916)) )
            {
              v21 = -1072103419;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_64;
              v25 = 2687515LL;
              goto LABEL_63;
            }
          }
        }
LABEL_12:
        if ( v9 == 622916 )
        {
          MetadataInfo = TxfFsctlModifyRm(a1);
          goto LABEL_20;
        }
        if ( v9 <= 0x98144 )
        {
          v15 = v9 - 590328;
          if ( !v15 )
            goto LABEL_80;
          v16 = v15 - 8;
          if ( v16 )
          {
            v17 = v16 - 16200;
            if ( !v17 )
            {
              MetadataInfo = TxfFsctlQueryRmInformation(a1, v42, v13, v11, &v41);
              goto LABEL_20;
            }
            v18 = v17 - 24;
            if ( v18 )
            {
              v19 = v18 - 12;
              if ( !v19 )
              {
                MetadataInfo = TxfFsctlGetMetadataInfo(a1, *(_QWORD *)(v2 + 48), v13, v11, &v41);
LABEL_20:
                v21 = MetadataInfo;
                goto LABEL_21;
              }
              v27 = v19 - 4;
              if ( !v27 )
              {
                MetadataInfo = TxfFsctlGetTransactedVersion(a1, *(_QWORD *)(v2 + 48), v13, (_DWORD)v11, (__int64)&v41);
                goto LABEL_20;
              }
              v28 = v27 - 28;
              if ( !v28 )
              {
                MetadataInfo = TxfFsctlTransactionActive(a1, v42, v13, v11, &v41);
                goto LABEL_20;
              }
              v29 = v28 - 84;
              if ( !v29 )
              {
                MetadataInfo = TxfFsctlListTransLockedFiles(a1, v13, (__int64)v11, (__int64)&v41);
                goto LABEL_20;
              }
              if ( v29 == 4 )
              {
                MetadataInfo = TxfFsctlListTransactions(v7, v42, v13, (_DWORD)v11, (__int64)&v41);
                goto LABEL_20;
              }
              goto LABEL_92;
            }
LABEL_80:
            MetadataInfo = TxfFsctlReadBackupInformation(a1, *(_QWORD *)(v2 + 48), v13, v11, &v41);
            goto LABEL_20;
          }
LABEL_101:
          MetadataInfo = TxfFsctlWriteBackupInformation(a1);
          goto LABEL_20;
        }
        v30 = v9 - 622928;
        if ( v30 )
        {
          v31 = v30 - 4;
          if ( !v31 )
          {
            MetadataInfo = TxfFsctlRollforwardUndo(a1, v42);
            goto LABEL_20;
          }
          v32 = v31 - 4;
          if ( !v32 )
          {
            MetadataInfo = TxfFsctlStartRm(a1);
            goto LABEL_20;
          }
          v33 = v32 - 4;
          if ( !v33 )
          {
            v38 = v42;
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v42 + 312) + 136LL), 0x4000000u);
            MetadataInfo = TxfShutdownRm(a1, *(_QWORD *)(v38 + 312), 0, 0, 1, 0LL);
            goto LABEL_20;
          }
          v34 = v33 - 8;
          if ( !v34 )
            goto LABEL_101;
          v35 = v34 - 4;
          if ( v35 )
          {
            v36 = v35 - 16;
            if ( !v36 )
            {
              MetadataInfo = TxfFsctlSavepoint(a1, v42, v14, v12, v13, (__int64)v11, (__int64)&v41);
              goto LABEL_20;
            }
            if ( v36 != 4 )
            {
LABEL_92:
              v21 = -1073741808;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_21;
              v37 = 2687711LL;
              goto LABEL_110;
            }
            if ( !v14 && (unsigned int)v13 >= 0xC )
            {
              MetadataInfo = TxfFsctlCreateMiniversion((_QWORD *)a1, *(_QWORD *)(v2 + 48), v13, (__int64)v11, &v41);
              goto LABEL_20;
            }
            v21 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v37 = 2687687LL;
LABEL_110:
              NtfsStatusTraceAndDebugInternal(0LL, v21, v37);
            }
          }
          else
          {
            if ( v10 == 3 )
            {
              MetadataInfo = TxfFsctlCreateSecondaryRm(a1);
              goto LABEL_20;
            }
            v21 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v37 = 2687673LL;
              goto LABEL_110;
            }
          }
        }
        else
        {
          if ( v14 >= 0x20 && (unsigned int)v13 >= 0x20 )
          {
            MetadataInfo = TxfFsctlRollforwardRedo(a1);
            goto LABEL_20;
          }
          v21 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v37 = 2687568LL;
            goto LABEL_110;
          }
        }
LABEL_21:
        *((_QWORD *)a2 + 7) = (unsigned int)v41;
        if ( !NtfsStatusDebugFlags || !v21 )
          goto LABEL_22;
        v26 = 2687724LL;
        goto LABEL_113;
      }
      v21 = -1072103416;
      if ( NtfsStatusDebugFlags )
      {
        v25 = 2687498LL;
        goto LABEL_63;
      }
    }
LABEL_64:
    if ( !NtfsStatusDebugFlags )
    {
LABEL_22:
      LOBYTE(v8) = 1;
      NtfsExtendedCompleteRequestInternal(a1, a2, v21, v8, (v21 & 0x80000000) == 0);
      return v21;
    }
    v26 = 2687526LL;
LABEL_113:
    NtfsStatusTraceAndDebugInternal(a1, v21, v26);
    goto LABEL_22;
  }
  v21 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2687447LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
  {
    v24 = 2687448LL;
    goto LABEL_39;
  }
  return v21;
}
