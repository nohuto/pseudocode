/*
 * XREFs of TxfInitializeTxfDir @ 0x1C0188C10
 * Callers:
 *     TxfStartRm @ 0x1C0185FAC (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C025FB40 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0003940 (NtfsDecrementCloseCounts.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000A188 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00148CC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsIncrementCloseCounts @ 0x1C0015E70 (NtfsIncrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001BDA4 (NtfsSetCcFileSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00328F0 (__security_check_cookie.c)
 *     memset @ 0x1C0034080 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C004B090 (WPP_SF_sq_guid_.c)
 *     TxfClearTxfDataAttribute @ 0x1C0058DBC (TxfClearTxfDataAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00D9B54 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupInFileRecord @ 0x1C00DD590 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C01051E4 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C01096BC (NtfsCleanupAttributeContext.c)
 *     NtfsUpdateStandardInformation @ 0x1C0110820 (NtfsUpdateStandardInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C011726C (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C0120CD0 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C0121AF0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C014B9F0 (NtfsDeleteInternalAttributeStream.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0163848 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C0181500 (NtfsInitializeDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C0183B00 (TxfReadTxfEpoch.c)
 *     TxfReadTxfDataAttribute @ 0x1C0183B38 (TxfReadTxfDataAttribute.c)
 */

void __fastcall TxfInitializeTxfDir(_DWORD *a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  int v6; // r12d
  __int64 v9; // r14
  __int64 v10; // r14
  _DWORD *v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // r14
  __int64 v14; // r8
  int v15; // eax
  _DWORD *v16; // r15
  __int64 v17; // rcx
  __int128 *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // [rsp+58h] [rbp-1B0h]
  int v22; // [rsp+68h] [rbp-1A0h] BYREF
  _DWORD *v23; // [rsp+70h] [rbp-198h]
  _QWORD *v24; // [rsp+78h] [rbp-190h]
  __int64 v25[12]; // [rsp+80h] [rbp-188h] BYREF
  __int128 v26; // [rsp+E0h] [rbp-128h] BYREF
  __int128 v27; // [rsp+118h] [rbp-F0h] BYREF
  __int128 v28; // [rsp+128h] [rbp-E0h]
  __int128 v29; // [rsp+138h] [rbp-D0h]
  __int64 v30; // [rsp+148h] [rbp-C0h]
  __int128 v31; // [rsp+150h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+160h] [rbp-A8h]
  __int128 v33; // [rsp+170h] [rbp-98h]
  __int64 v34; // [rsp+180h] [rbp-88h]
  __int128 v35; // [rsp+188h] [rbp-80h] BYREF
  __int128 v36; // [rsp+198h] [rbp-70h]
  __int128 v37; // [rsp+1A8h] [rbp-60h]
  __int64 v38; // [rsp+1B8h] [rbp-50h]

  v6 = a3;
  v23 = a1;
  v24 = a2;
  v26 = 0LL;
  v22 = 0;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6296) )
  {
    v10 = *(_QWORD *)(v9 + 6280);
    if ( !v10 )
      ExRaiseStatus(-1073741608);
  }
  else
  {
    v10 = a2[12];
  }
  memset(v25, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((__int64)a1, v10, 0);
  v11 = NtfsInitializeFileInDirectory(
          a1,
          v10,
          0LL,
          (const void **)L"\b\n",
          1u,
          0,
          0,
          a2 == *(_QWORD **)(a2[2] + 6296LL),
          v6,
          0);
  v12 = (__int64)v11;
  v21 = (int)v11;
  if ( !v11 )
  {
    if ( !(_BYTE)v6 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3342879LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342879LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225473LL, 3342883LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741823, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342883LL);
  }
  if ( TxfReadTxfEpoch((__int64)a1, (__int64)v11, &v22) && v22 != *(_DWORD *)(*(_QWORD *)(v12 + 312) + 584LL) )
  {
    TxfClearTxfDataAttribute((__int64)a1, v12);
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    *(_QWORD *)(v12 + 304) = 0LL;
    *(_QWORD *)&v27 = a2[11];
    *(_QWORD *)&v28 = 0LL;
    DWORD2(v27) = 2;
    TxfAddTxfDataAttributeInternal((__int64)a1, (__int64)a2, v12, 0LL, &v27);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  *(_DWORD *)(v12 + 4) |= 0x20000u;
  v13 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory((__int64)a1, (_QWORD *)v12, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(*v13, a2 == *(_QWORD **)(a2[2] + 6296LL), 0);
    v15 = *(_DWORD *)(v12 + 176);
    if ( (_BYTE)v6 )
    {
      *(_DWORD *)(v12 + 176) = v15 | 0x80000000;
      NtfsUpdateStandardInformation((__int64)a1, v12, v14);
    }
    else if ( v15 >= 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3342965LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v21 + 8, v21, 3342965LL);
    }
    v16 = (_DWORD *)(v12 + 8);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            v12,
            (_DWORD *)(v12 + 8),
            0x90u,
            &NtfsFileNameIndex,
            0LL,
            0,
            0LL,
            0,
            (__int64)v25) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343019LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v16, v21, 3343019LL);
    }
    if ( (*(_BYTE *)(*(unsigned int *)(v25[0] + *(unsigned __int16 *)(v25[0] + 20) + 16)
                   + v25[0]
                   + *(unsigned __int16 *)(v25[0] + 20)
                   + 28) & 3) != 2 )
    {
      a1[107] |= 0x2000u;
      if ( a5 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (a1[3] & 0x100000) == 0 )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
            "TxfInitializeTxfDir",
            (char)a2,
            (__int64)(a2 + 84));
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343000LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v16, v21, 3343000LL);
      }
    }
    if ( NtfsLookupInFileRecord((__int64)a1, v12, v16, 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v25) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v13, v25[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v13 + 264), *v13, (struct _CC_FILE_SIZES *)(*v13 + 24));
    }
    NtfsCleanupAttributeContext(v17, v25);
    memset(v25, 0, 0x58uLL);
  }
  if ( !TxfReadTxfDataAttribute((__int64)a1, v12, (__int64)&v26) )
  {
    if ( !(_BYTE)v6 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 744, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343081LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v21 + 8, v21, 3343081LL);
    }
    v31 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 0LL;
    *(_QWORD *)(v12 + 304) = 0LL;
    *(_QWORD *)&v31 = a2[11];
    *(_QWORD *)&v32 = 0LL;
    DWORD2(v31) = 2;
    v18 = &v31;
LABEL_16:
    TxfAddTxfDataAttributeInternal((__int64)a1, (__int64)a2, v12, 0LL, v18);
    NtfsCleanupAttributeContext(v19, v25);
    memset(v25, 0, 0x58uLL);
    goto LABEL_17;
  }
  if ( (DWORD2(v26) & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[3] & 0x100000) == 0) )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
        "TxfInitializeTxfDir",
        (char)a2,
        (__int64)(a2 + 84));
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 779, "Status", -1072103418);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343116LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, v21 + 8, v21, 3343116LL);
  }
  if ( !DWORD2(v26) )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6296LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_f795de641f1d3fc232c30b4a28ccd987_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 799, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343136LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v21 + 8, v21, 3343136LL);
    }
    v35 = 0LL;
    v36 = 0LL;
    v37 = 0LL;
    v38 = 0LL;
    *(_QWORD *)(v12 + 304) = 0LL;
    *(_QWORD *)&v35 = a2[11];
    *(_QWORD *)&v36 = 0LL;
    DWORD2(v35) = 2;
    v18 = &v35;
    goto LABEL_16;
  }
LABEL_17:
  if ( a4 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream((__int64)a1, *v13, 1, 2, 0LL, 0LL);
    NtfsDecrementCloseCounts((int)a1, *v13, 0LL, a2 == *(_QWORD **)(a2[2] + 6296LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v13 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(
      (__int64)a1,
      *(_QWORD *)(*v13 + 168),
      *v13,
      0,
      0LL,
      0LL,
      (_OWORD *)(*v13 + 624));
  if ( a1[5] )
    NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsDeleteInternalAttributeStream((__int64)a1, *v13, 0, 0);
  NtfsCleanupAttributeContext(v20, v25);
}
