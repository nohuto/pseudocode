/*
 * XREFs of TxfInitializeTxfDir @ 0x1C0155BE4
 * Callers:
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0228958 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsIncrementCloseCounts @ 0x1C0006E60 (NtfsIncrementCloseCounts.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C001C0AC (NtfsSetCcFileSizes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C0047F48 (WPP_SF_sq_guid_.c)
 *     TxfClearTxfDataAttribute @ 0x1C0053E58 (TxfClearTxfDataAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00CBF58 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DE060 (NtfsUpdateStandardInformation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F1EAC (NtfsDeleteInternalAttributeStream.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00F7630 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsTeardownStructures @ 0x1C00F8760 (NtfsTeardownStructures.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C01193C0 (NtfsUpdateScbFromAttribute.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C014E854 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C0158940 (TxfReadTxfEpoch.c)
 *     TxfReadTxfDataAttribute @ 0x1C0158970 (TxfReadTxfDataAttribute.c)
 */

void __fastcall TxfInitializeTxfDir(__int64 a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  char v5; // r15
  __int64 v9; // r14
  __int64 v10; // r14
  _DWORD *v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // r14
  __int64 v14; // r8
  int v15; // eax
  _DWORD *v16; // r15
  __int64 v17; // rcx
  int v18; // r9d
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v23; // [rsp+58h] [rbp-1B0h]
  int v24; // [rsp+68h] [rbp-1A0h] BYREF
  __int64 v25; // [rsp+70h] [rbp-198h]
  _QWORD *v26; // [rsp+78h] [rbp-190h]
  __int64 v27[12]; // [rsp+80h] [rbp-188h] BYREF
  _BYTE v28[8]; // [rsp+E0h] [rbp-128h] BYREF
  int v29; // [rsp+E8h] [rbp-120h]
  _QWORD v30[7]; // [rsp+118h] [rbp-F0h] BYREF
  _QWORD v31[7]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v32[7]; // [rsp+188h] [rbp-80h] BYREF

  v5 = a4;
  v25 = a1;
  v26 = a2;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 6224) )
  {
    v10 = *(_QWORD *)(v9 + 6208);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 3342832LL);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v10 = a2[12];
  }
  memset(v27, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  v11 = NtfsInitializeFileInDirectory(
          (_QWORD *)a1,
          v10,
          0LL,
          L"\b\n",
          1u,
          0,
          0,
          a2 == *(_QWORD **)(a2[2] + 6224LL),
          a3,
          0);
  v12 = (__int64)v11;
  v23 = (int)v11;
  if ( !v11 )
  {
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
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
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3342879LL);
      NtfsRaiseStatusInternal(a1, -1072103418, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342879LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225473LL, 3342883LL);
    NtfsRaiseStatusInternal(a1, -1073741823, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342883LL);
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v11, &v24) && v24 != *(_DWORD *)(*(_QWORD *)(v12 + 312) + 584LL) )
  {
    TxfClearTxfDataAttribute(a1, v12);
    memset(v30, 0, sizeof(v30));
    *(_QWORD *)(v12 + 304) = 0LL;
    v30[0] = a2[11];
    v30[2] = 0LL;
    LODWORD(v30[1]) = 2;
    TxfAddTxfDataAttributeInternal(a1, (__int64)a2, v12, 0LL, v30);
    NtfsCheckpointCurrentTransaction(a1);
  }
  *(_DWORD *)(v12 + 4) |= 0x20000u;
  v13 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory(a1, v12, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(*v13, a2 == *(_QWORD **)(a2[2] + 6224LL), 0);
    v15 = *(_DWORD *)(v12 + 176);
    if ( a3 )
    {
      *(_DWORD *)(v12 + 176) = v15 | 0x80000000;
      NtfsUpdateStandardInformation(a1, v12, v14);
    }
    else if ( v15 >= 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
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
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3342965LL);
      NtfsRaiseStatusInternal(a1, -1072103418, v23 + 8, v23, 3342965LL);
    }
    v16 = (_DWORD *)(v12 + 8);
    if ( !NtfsLookupInFileRecord(a1, v12, (_DWORD *)(v12 + 8), 144, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v27) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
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
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343019LL);
      NtfsRaiseStatusInternal(a1, -1072103418, v12 + 8, v23, 3343019LL);
    }
    if ( (*(_BYTE *)(*(unsigned int *)(v27[0] + *(unsigned __int16 *)(v27[0] + 20) + 16)
                   + v27[0]
                   + *(unsigned __int16 *)(v27[0] + 20)
                   + 28) & 3) != 2 )
    {
      *(_DWORD *)(a1 + 396) |= 0x2000u;
      if ( a5 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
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
          NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343000LL);
        NtfsRaiseStatusInternal(a1, -1072103418, (int)v16, v23, 3343000LL);
      }
    }
    if ( NtfsLookupInFileRecord(a1, v12, v16, 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v27) )
    {
      NtfsUpdateScbFromAttribute(a1, *v13, v27[0], v18);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v13 + 264), *v13, (struct _CC_FILE_SIZES *)(*v13 + 24));
    }
    NtfsCleanupAttributeContext(v17, v27);
    memset(v27, 0, 0x58uLL);
    v5 = a4;
  }
  if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, v12, v28) )
  {
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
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
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343081LL);
      NtfsRaiseStatusInternal(a1, -1072103418, v23 + 8, v23, 3343081LL);
    }
    memset(v31, 0, sizeof(v31));
    *(_QWORD *)(v12 + 304) = 0LL;
    v31[0] = a2[11];
    v31[2] = 0LL;
    LODWORD(v31[1]) = 2;
    v19 = v31;
LABEL_16:
    TxfAddTxfDataAttributeInternal(a1, (__int64)a2, v12, 0LL, v19);
    NtfsCleanupAttributeContext(v20, v27);
    memset(v27, 0, 0x58uLL);
    goto LABEL_17;
  }
  if ( (v29 & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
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
      NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343116LL);
    NtfsRaiseStatusInternal(a1, -1072103418, v23 + 8, v23, 3343116LL);
  }
  if ( !v29 )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 6224LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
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
        NtfsStatusTraceAndDebugInternal(a1, 3222863878LL, 3343136LL);
      NtfsRaiseStatusInternal(a1, -1072103418, v23 + 8, v23, 3343136LL);
    }
    memset(v32, 0, sizeof(v32));
    *(_QWORD *)(v12 + 304) = 0LL;
    v32[0] = a2[11];
    v32[2] = 0LL;
    LODWORD(v32[1]) = 2;
    v19 = v32;
    goto LABEL_16;
  }
LABEL_17:
  if ( v5 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream(a1, *v13, 1, 2, 0LL, 0LL);
    NtfsDecrementCloseCounts(a1, *v13, 0, a2 == *(_QWORD **)(a2[2] + 6224LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v13 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v13 + 168), *v13, 0, 0LL, 0LL, (_OWORD *)(*v13 + 624));
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsDeleteInternalAttributeStream(a1, *v13, 0, 0);
  NtfsCleanupAttributeContext(v21, v27);
}
