/*
 * XREFs of TxfFsctl @ 0x1C00DB49C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfFsctlCreateMiniversion @ 0x1C00533F4 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlRollforwardUndo @ 0x1C0053BC0 (TxfFsctlRollforwardUndo.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C00DB6E8 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlModifyRm @ 0x1C00DB8E4 (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C00DC924 (TxfFsctlQueryRmInformation.c)
 *     TxfShutdownRm @ 0x1C0152BF0 (TxfShutdownRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C023412C (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C02345E8 (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C0234974 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlListTransactions @ 0x1C023514C (TxfFsctlListTransactions.c)
 *     TxfFsctlReadBackupInformation @ 0x1C023546C (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlRollforwardRedo @ 0x1C02358F4 (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C0235BFC (TxfFsctlSavepoint.c)
 *     TxfFsctlStartRm @ 0x1C0235F60 (TxfFsctlStartRm.c)
 *     TxfFsctlTransactionActive @ 0x1C0236220 (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0236460 (TxfFsctlWriteBackupInformation.c)
 */

__int64 __fastcall TxfFsctl(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  int v6; // eax
  __int64 v7; // rcx
  unsigned int v8; // ebx
  int v9; // r15d
  PVOID v10; // rdx
  PVOID v11; // r10
  __int64 v12; // r8
  unsigned int v13; // r11d
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int MetadataInfo; // eax
  unsigned int v20; // ebx
  __int64 v22; // r9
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
  v8 = *(_DWORD *)(v2 + 24);
  v9 = v6;
  if ( v8 == 606604 )
    goto LABEL_4;
  if ( (dword_1C008F250 & 0x1000000) != 0 )
  {
    v20 = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3222863877LL, 2687394LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103419, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v24 = 2687395LL;
LABEL_39:
    NtfsStatusTraceAndDebugInternal(0LL, v20, v24);
    return v20;
  }
  if ( (*(_DWORD *)(v43 + 24) & 0x100000) != 0 )
  {
    v20 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225659LL, 2687400LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v20;
    v24 = 2687401LL;
    goto LABEL_39;
  }
LABEL_4:
  v10 = (PVOID)*((_QWORD *)a2 + 3);
  if ( !v10 )
  {
    v7 = *((_QWORD *)a2 + 1);
    if ( !v7 )
    {
      v10 = 0LL;
      v11 = 0LL;
      goto LABEL_6;
    }
    v10 = (*(_BYTE *)(v7 + 10) & 5) != 0
        ? *(PVOID *)(v7 + 24)
        : MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v10 )
    {
      v20 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2687425LL);
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v20;
      v24 = 2687426LL;
      goto LABEL_39;
    }
  }
  v11 = v10;
LABEL_6:
  v12 = *(unsigned int *)(v2 + 8);
  v13 = *(_DWORD *)(v2 + 16);
  if ( !v39 || (*(_DWORD *)(v39 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 8) |= 1u;
    if ( v8 == 622952 )
      goto LABEL_12;
    if ( (unsigned int)(v9 - 2) > 1 )
    {
      v20 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v25 = 2687472LL;
LABEL_63:
        NtfsStatusTraceAndDebugInternal(0LL, v20, v25);
      }
    }
    else
    {
      if ( v8 - 606560 <= 0x10 )
      {
        LODWORD(v7) = 69633;
        if ( _bittest((const int *)&v7, v8 - 606560) )
          goto LABEL_12;
      }
      if ( v8 == 606688 || v8 == 622948 || v8 == 590336 || v8 == 590328 || v8 == 622972 )
        goto LABEL_12;
      v22 = v42;
      v23 = *(_DWORD *)(v42 + 8);
      if ( (v23 == 5 || *(_DWORD *)(*(_QWORD *)(v42 + 312) + 88LL) == v23) && v9 == 3 )
      {
        v7 = *(_QWORD *)(v42 + 312);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
        {
          v7 = *(_QWORD *)(v22 + 312);
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 1 && v8 != 606604 )
          {
            if ( v8 - 622916 > 0x18 || (LODWORD(v7) = 17825793, !_bittest((const int *)&v7, v8 - 622916)) )
            {
              v20 = -1072103419;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_64;
              v25 = 2687515LL;
              goto LABEL_63;
            }
          }
        }
LABEL_12:
        if ( v8 == 622916 )
        {
          MetadataInfo = TxfFsctlModifyRm(a1);
          goto LABEL_20;
        }
        if ( v8 <= 0x98144 )
        {
          v14 = v8 - 590328;
          if ( !v14 )
            goto LABEL_80;
          v15 = v14 - 8;
          if ( v15 )
          {
            v16 = v15 - 16200;
            if ( !v16 )
            {
              MetadataInfo = TxfFsctlQueryRmInformation(a1, v42, v12, v10, &v41);
              goto LABEL_20;
            }
            v17 = v16 - 24;
            if ( v17 )
            {
              v18 = v17 - 12;
              if ( !v18 )
              {
                MetadataInfo = TxfFsctlGetMetadataInfo(a1, *(_QWORD *)(v2 + 48), v12, v10, &v41);
LABEL_20:
                v20 = MetadataInfo;
                goto LABEL_21;
              }
              v27 = v18 - 4;
              if ( !v27 )
              {
                MetadataInfo = TxfFsctlGetTransactedVersion(a1, *(_QWORD *)(v2 + 48), v12, (_DWORD)v10, (__int64)&v41);
                goto LABEL_20;
              }
              v28 = v27 - 28;
              if ( !v28 )
              {
                MetadataInfo = TxfFsctlTransactionActive(a1, v42, v12, v10, &v41);
                goto LABEL_20;
              }
              v29 = v28 - 84;
              if ( !v29 )
              {
                MetadataInfo = TxfFsctlListTransLockedFiles(a1, v12, (__int64)v10, (__int64)&v41);
                goto LABEL_20;
              }
              if ( v29 == 4 )
              {
                MetadataInfo = TxfFsctlListTransactions(v7, v42, v12, (_DWORD)v10, (__int64)&v41);
                goto LABEL_20;
              }
              goto LABEL_92;
            }
LABEL_80:
            MetadataInfo = TxfFsctlReadBackupInformation(a1, *(_QWORD *)(v2 + 48), v12, v10, &v41);
            goto LABEL_20;
          }
LABEL_101:
          MetadataInfo = TxfFsctlWriteBackupInformation(a1, *(_QWORD *)(v2 + 48), v13, v11);
          goto LABEL_20;
        }
        v30 = v8 - 622928;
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
            MetadataInfo = TxfShutdownRm(a1, *(_QWORD *)(v38 + 312), 1, 0LL);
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
              MetadataInfo = TxfFsctlSavepoint(a1, v42, v13, (_DWORD)v11, v12, (__int64)v10, (__int64)&v41);
              goto LABEL_20;
            }
            if ( v36 != 4 )
            {
LABEL_92:
              v20 = -1073741808;
              if ( !NtfsStatusDebugFlags )
                goto LABEL_21;
              v37 = 2687711LL;
              goto LABEL_110;
            }
            if ( !v13 && (unsigned int)v12 >= 0xC )
            {
              MetadataInfo = TxfFsctlCreateMiniversion(a1, *(_QWORD *)(v2 + 48), v12, (__int64)v10, &v41);
              goto LABEL_20;
            }
            v20 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v37 = 2687687LL;
LABEL_110:
              NtfsStatusTraceAndDebugInternal(0LL, v20, v37);
            }
          }
          else
          {
            if ( v9 == 3 )
            {
              MetadataInfo = TxfFsctlCreateSecondaryRm(a1, *(_QWORD *)(v2 + 48), 0LL);
              goto LABEL_20;
            }
            v20 = -1073741811;
            if ( NtfsStatusDebugFlags )
            {
              v37 = 2687673LL;
              goto LABEL_110;
            }
          }
        }
        else
        {
          if ( v13 >= 0x20 && (unsigned int)v12 >= 0x20 )
          {
            MetadataInfo = TxfFsctlRollforwardRedo(a1);
            goto LABEL_20;
          }
          v20 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v37 = 2687568LL;
            goto LABEL_110;
          }
        }
LABEL_21:
        *((_QWORD *)a2 + 7) = (unsigned int)v41;
        if ( !NtfsStatusDebugFlags || !v20 )
          goto LABEL_22;
        v26 = 2687724LL;
        goto LABEL_113;
      }
      v20 = -1072103416;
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
      NtfsExtendedCompleteRequestInternal(a1, a2, v20, 1u, (v20 & 0x80000000) == 0);
      return v20;
    }
    v26 = 2687526LL;
LABEL_113:
    NtfsStatusTraceAndDebugInternal(a1, v20, v26);
    goto LABEL_22;
  }
  v20 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 2687447LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v24 = 2687448LL;
    goto LABEL_39;
  }
  return v20;
}
