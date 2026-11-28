/*
 * XREFs of TxfInitializeTxfDir @ 0x1C016C670
 * Callers:
 *     TxfStartRm @ 0x1C016EA24 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02339BC (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsSetCcFileSizes @ 0x1C0003120 (NtfsSetCcFileSizes.c)
 *     NtfsIncrementCloseCounts @ 0x1C000CC70 (NtfsIncrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00111D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047E50 (WPP_SF_sq_guid_.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053994 (TxfClearTxfDataAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C9590 (NtfsUpdateStandardInformation.c)
 *     NtfsTeardownStructures @ 0x1C00CA110 (NtfsTeardownStructures.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00E4068 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E5590 (NtfsUpdateScbFromAttribute.c)
 *     TxfReadTxfEpoch @ 0x1C010CA40 (TxfReadTxfEpoch.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C010CA9C (TxfAddTxfDataAttributeInternal.c)
 *     TxfReadTxfDataAttribute @ 0x1C010D0D0 (TxfReadTxfDataAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C011FB90 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C0129C10 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0142FD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeDirectory @ 0x1C0167A78 (NtfsInitializeDirectory.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0169AA4 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall TxfInitializeTxfDir(_DWORD *a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // r14
  __int64 v14; // r8
  _DWORD *v15; // r15
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // [rsp+58h] [rbp-1B0h]
  int v21; // [rsp+68h] [rbp-1A0h] BYREF
  _DWORD *v22; // [rsp+70h] [rbp-198h]
  _QWORD *v23; // [rsp+78h] [rbp-190h]
  __int64 v24[12]; // [rsp+80h] [rbp-188h] BYREF
  _DWORD v25[14]; // [rsp+E0h] [rbp-128h] BYREF
  _QWORD v26[7]; // [rsp+118h] [rbp-F0h] BYREF
  _QWORD v27[7]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v28[7]; // [rsp+188h] [rbp-80h] BYREF

  v22 = a1;
  v23 = a2;
  memset(v24, 0, 0x58uLL);
  memset(v25, 0, sizeof(v25));
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6224) )
  {
    v10 = *(_QWORD *)(v9 + 6208);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 3342832LL);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v10 = a2[12];
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v10, 0);
  v11 = NtfsInitializeFileInDirectory(
          (__int64)a1,
          v10,
          0LL,
          L"\b\n",
          1u,
          0,
          0,
          a2 == *(_QWORD **)(a2[2] + 6224LL),
          a3,
          0);
  v12 = v11;
  v20 = v11;
  if ( !v11 )
  {
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTxfDir",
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
  if ( TxfReadTxfEpoch((__int64)a1, v11, &v21) && v21 != *(_DWORD *)(*(_QWORD *)(v12 + 312) + 584LL) )
  {
    TxfClearTxfDataAttribute((__int64)a1, v12);
    memset(v26, 0, sizeof(v26));
    *(_QWORD *)(v12 + 304) = 0LL;
    v26[0] = a2[11];
    v26[2] = 0LL;
    LODWORD(v26[1]) = 2;
    TxfAddTxfDataAttributeInternal((__int64)a1, (__int64)a2, v12, 0LL, v26);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  *(_DWORD *)(v12 + 4) |= 0x20000u;
  v13 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory((__int64)a1, (_QWORD *)v12, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(*v13, a2 == *(_QWORD **)(a2[2] + 6224LL), 0);
    if ( a3 )
    {
      *(_DWORD *)(v12 + 176) |= 0x80000000;
      NtfsUpdateStandardInformation((__int64)a1, v12, v14);
    }
    else if ( *(int *)(v12 + 176) >= 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3342965LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v20 + 8, v20, 3342965LL);
    }
    v15 = (_DWORD *)(v12 + 8);
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            v12,
            (_DWORD *)(v12 + 8),
            144,
            &NtfsFileNameIndex,
            0LL,
            0,
            0LL,
            0,
            (__int64)v24) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343019LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v12 + 8, v20, 3343019LL);
    }
    if ( (*(_BYTE *)(*(unsigned int *)(v24[0] + *(unsigned __int16 *)(v24[0] + 20) + 16)
                   + v24[0]
                   + *(unsigned __int16 *)(v24[0] + 20)
                   + 28) & 3) != 2 )
    {
      a1[107] |= 0x2000u;
      if ( a5 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (a1[4] & 0x100000) == 0 )
        {
          WPP_SF_sq_guid_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xCu,
            (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTxfDir",
            (char)a2,
            (__int64)(a2 + 84));
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343000LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v15, v20, 3343000LL);
      }
    }
    if ( NtfsLookupInFileRecord((__int64)a1, v12, v15, 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v24) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v13, v24[0]);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v13 + 264), *v13, (struct _CC_FILE_SIZES *)(*v13 + 24));
    }
    NtfsCleanupAttributeContext(v16, v24);
    memset(v24, 0, 0x58uLL);
  }
  if ( !TxfReadTxfDataAttribute((__int64)a1, v12, (__int64)v25) )
  {
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 744, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343081LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v20 + 8, v20, 3343081LL);
    }
    memset(v27, 0, sizeof(v27));
    *(_QWORD *)(v12 + 304) = 0LL;
    v27[0] = a2[11];
    v27[2] = 0LL;
    LODWORD(v27[1]) = 2;
    v17 = v27;
LABEL_16:
    TxfAddTxfDataAttributeInternal((__int64)a1, (__int64)a2, v12, 0LL, v17);
    NtfsCleanupAttributeContext(v18, v24);
    memset(v24, 0, 0x58uLL);
    goto LABEL_17;
  }
  if ( (v25[2] & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[4] & 0x100000) == 0) )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
        (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTxfDir",
        (char)a2,
        (__int64)(a2 + 84));
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 779, "Status", -1072103418);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343116LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, v20 + 8, v20, 3343116LL);
  }
  if ( !v25[2] )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6224LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[4] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_2426aecb3f4539022f978840795d51b7_Traceguids,
          (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 799, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343136LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v20 + 8, v20, 3343136LL);
    }
    memset(v28, 0, sizeof(v28));
    *(_QWORD *)(v12 + 304) = 0LL;
    v28[0] = a2[11];
    v28[2] = 0LL;
    LODWORD(v28[1]) = 2;
    v17 = v28;
    goto LABEL_16;
  }
LABEL_17:
  if ( a4 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream((__int64)a1, *v13, 1, 2, 0LL, 0LL);
    NtfsDecrementCloseCounts((int)a1, *v13, 0LL, a2 == *(_QWORD **)(a2[2] + 6224LL), 0, 0, 0LL);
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
  if ( a1[6] )
    NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsDeleteInternalAttributeStream((__int64)a1, *v13, 0, 0);
  NtfsCleanupAttributeContext(v19, v24);
}
