/*
 * XREFs of TxfInitializeTxfDir @ 0x1C0147588
 * Callers:
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C0200110 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetCcFileSizes @ 0x1C0014EFC (NtfsSetCcFileSizes.c)
 *     NtfsIncrementCloseCounts @ 0x1C0018A68 (NtfsIncrementCloseCounts.c)
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtfsInitializeDirectory @ 0x1C0029044 (NtfsInitializeDirectory.c)
 *     __security_check_cookie @ 0x1C002C610 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     WPP_SF_sq_guid_ @ 0x1C0043D20 (WPP_SF_sq_guid_.c)
 *     TxfClearTxfDataAttribute @ 0x1C004FB6C (TxfClearTxfDataAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateStandardInformation @ 0x1C00C4C90 (NtfsUpdateStandardInformation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00DA808 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00E5DD8 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsTeardownStructures @ 0x1C00FAF70 (NtfsTeardownStructures.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0123150 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     TxfReadTxfEpoch @ 0x1C014DB60 (TxfReadTxfEpoch.c)
 *     TxfReadTxfDataAttribute @ 0x1C014DB90 (TxfReadTxfDataAttribute.c)
 */

void __fastcall TxfInitializeTxfDir(_DWORD *a1, _QWORD *a2, unsigned __int8 a3, char a4, char a5)
{
  char v5; // r15
  __int64 v9; // r14
  __int64 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // r14
  __int64 v14; // r8
  int v15; // eax
  _DWORD *v16; // r15
  __int64 v17; // rcx
  int v18; // r9d
  __int64 v19; // r8
  _QWORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v24; // [rsp+58h] [rbp-1B0h]
  int v25; // [rsp+68h] [rbp-1A0h] BYREF
  _DWORD *v26; // [rsp+70h] [rbp-198h]
  _QWORD *v27; // [rsp+78h] [rbp-190h]
  __int64 v28[12]; // [rsp+80h] [rbp-188h] BYREF
  _BYTE v29[8]; // [rsp+E0h] [rbp-128h] BYREF
  int v30; // [rsp+E8h] [rbp-120h]
  _QWORD v31[7]; // [rsp+118h] [rbp-F0h] BYREF
  _QWORD v32[7]; // [rsp+150h] [rbp-B8h] BYREF
  _QWORD v33[7]; // [rsp+188h] [rbp-80h] BYREF

  v5 = a4;
  v26 = a1;
  v27 = a2;
  v9 = a2[2];
  if ( a2 == *(_QWORD **)(v9 + 5944) )
  {
    v10 = *(_QWORD *)(v9 + 5928);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225688LL, 3342833LL);
      ExRaiseStatus(-1073741608);
    }
  }
  else
  {
    v10 = a2[12];
  }
  memset(v28, 0, 0x58uLL);
  NtfsAcquireExclusiveScbEx((__int64)a1, v10, 0);
  v11 = NtfsInitializeFileInDirectory((int)a1, 1, 0, 0, a2 == *(_QWORD **)(a2[2] + 5944LL), a3, 0);
  v12 = v11;
  v24 = v11;
  if ( !v11 )
  {
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3342880LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342880LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225473LL, 3342884LL);
    NtfsRaiseStatusInternal((__int64)a1, -1073741823, *(_QWORD *)(v10 + 168) + 8, *(_QWORD *)(v10 + 168), 3342884LL);
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v11, &v25) && v25 != *(_DWORD *)(*(_QWORD *)(v12 + 288) + 584LL) )
  {
    TxfClearTxfDataAttribute((__int64)a1, v12);
    memset(v31, 0, sizeof(v31));
    *(_QWORD *)(v12 + 296) = 0LL;
    v31[0] = a2[11];
    v31[2] = 0LL;
    LODWORD(v31[1]) = 2;
    TxfAddTxfDataAttributeInternal((__int64)a1, (__int64)a2, v12, 0LL, v31);
    NtfsCheckpointCurrentTransaction((__int64)a1);
  }
  *(_DWORD *)(v12 + 4) |= 0x20000u;
  v13 = a2 + 10;
  if ( !a2[10] )
  {
    NtfsInitializeDirectory((__int64)a1, v12, 0LL, 0, a2 + 10);
    NtfsIncrementCloseCounts(*v13, a2 == *(_QWORD **)(a2[2] + 5944LL), 0);
    v15 = *(_DWORD *)(v12 + 160);
    if ( a3 )
    {
      *(_DWORD *)(v12 + 160) = v15 | 0x80000000;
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
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3342966LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v24 + 8, v24, 3342966LL);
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
            (__int64)v28) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xDu,
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343020LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v16, v24, 3343020LL);
    }
    if ( (*(_BYTE *)(*(unsigned int *)(v28[0] + *(unsigned __int16 *)(v28[0] + 20) + 16)
                   + v28[0]
                   + *(unsigned __int16 *)(v28[0] + 20)
                   + 28) & 3) != 2 )
    {
      a1[99] |= 0x2000u;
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
            (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
            "TxfInitializeTxfDir",
            (char)a2,
            (__int64)(a2 + 84));
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343001LL);
        NtfsRaiseStatusInternal((__int64)a1, -1072103418, (int)v16, v24, 3343001LL);
      }
    }
    if ( NtfsLookupInFileRecord((__int64)a1, v12, v16, 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v28) )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, *v13, v28[0], v18);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v13 + 264), *v13, (struct _CC_FILE_SIZES *)(*v13 + 24));
    }
    NtfsCleanupAttributeContext(v17, v28);
    memset(v28, 0, 0x58uLL);
    v5 = a4;
  }
  if ( !(unsigned __int8)TxfReadTxfDataAttribute(a1, v12, v29) )
  {
    if ( !a3 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 745, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343082LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v24 + 8, v24, 3343082LL);
    }
    memset(v32, 0, sizeof(v32));
    *(_QWORD *)(v12 + 296) = 0LL;
    v32[0] = a2[11];
    v32[2] = 0LL;
    LODWORD(v32[1]) = 2;
    v20 = v32;
LABEL_16:
    TxfAddTxfDataAttributeInternal((__int64)a1, (__int64)a2, v12, 0LL, v20);
    NtfsCleanupAttributeContext(v21, v28);
    memset(v28, 0, 0x58uLL);
    goto LABEL_17;
  }
  if ( (v30 & 0xFFFFFFFD) != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (a1[3] & 0x100000) == 0) )
    {
      WPP_SF_sq_guid_(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xFu,
        (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
        "TxfInitializeTxfDir",
        (char)a2,
        (__int64)(a2 + 84));
    }
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 780, "Status", -1072103418);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343117LL);
    NtfsRaiseStatusInternal((__int64)a1, -1072103418, v24 + 8, v24, 3343117LL);
  }
  if ( !v30 )
  {
    if ( a2 == *(_QWORD **)(a2[2] + 5944LL) )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (a1[3] & 0x100000) == 0) )
      {
        WPP_SF_sq_guid_(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_9676ba7ab03d3b56cef71b9554b6f069_Traceguids,
          "TxfInitializeTxfDir",
          (char)a2,
          (__int64)(a2 + 84));
      }
      DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfTxfDir.c", 800, "Status", -1072103418);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3222863878LL, 3343137LL);
      NtfsRaiseStatusInternal((__int64)a1, -1072103418, v24 + 8, v24, 3343137LL);
    }
    memset(v33, 0, sizeof(v33));
    *(_QWORD *)(v12 + 296) = 0LL;
    v33[0] = a2[11];
    v33[2] = 0LL;
    LODWORD(v33[1]) = 2;
    v20 = v33;
    goto LABEL_16;
  }
LABEL_17:
  if ( v5 && !a2[9] )
  {
    a2[9] = NtfsCreateInternalAttributeStream((__int64)a1, *v13, 1, 2, 0LL, 0LL);
    NtfsDecrementCloseCounts((int)a1, *v13, 0, a2 == *(_QWORD **)(a2[2] + 5944LL), 0, 0, 0LL);
  }
  if ( !*(_WORD *)(*v13 + 624) )
    NtfsBuildNormalizedNameWithTxfIsolation(
      (__int64)a1,
      *(_QWORD *)(*v13 + 168),
      v19,
      0,
      0LL,
      0LL,
      (_OWORD *)(*v13 + 624));
  if ( a1[6] )
    NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsDeleteInternalAttributeStream((__int64)a1, *v13, 0, 0);
  NtfsCleanupAttributeContext(v22, v28);
}
