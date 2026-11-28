/*
 * XREFs of TxfInitializeVolume @ 0x1C0153AC4
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C0051D20 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsFsdFileSystemControl @ 0x1C00E62B0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0125BF4 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C000AF30 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x1C00121D4 (NtfsPurgeFileRecordCache.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsExceptionFilter @ 0x1C0019338 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C001953C (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C002DF08 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C0050AA8 (TxfConvertRmStartFailureStatusCode.c)
 *     WPP_SF_sD @ 0x1C0052998 (WPP_SF_sD.c)
 *     WPP_SF_sDDq @ 0x1C0052A18 (WPP_SF_sDDq.c)
 *     WPP_SF_sDq @ 0x1C0052A8C (WPP_SF_sDq.c)
 *     WPP_SF_sqdD @ 0x1C0052F28 (WPP_SF_sqdD.c)
 *     WPP_SF_ssq_guid_D @ 0x1C0052FAC (WPP_SF_ssq_guid_D.c)
 *     TxfResetRm @ 0x1C0054E60 (TxfResetRm.c)
 *     NtfsAcquireSharedVcb @ 0x1C00D3A10 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00D3B80 (NtfsCheckpointCurrentTransaction.c)
 *     TxfShutdownRm @ 0x1C0138418 (TxfShutdownRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C014BE20 (TxfDeleteTxfRmcb.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0155878 (TxfInitializeTxfSystemDirectory.c)
 *     TxfMakeRmLive @ 0x1C01590F8 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C015ADBC (TxfStartRm.c)
 *     NtfsDeviceIoControl @ 0x1C01637C0 (NtfsDeviceIoControl.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0163908 (NtfsAcquireExclusiveVcb.c)
 *     TxfRollforwardUndo @ 0x1C0181258 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C0184768 (TxfCleanTxfDir.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01FA028 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfInitializeVolume(__int64 a1, char a2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  ULONG_PTR v4; // r13
  int RmLive; // ebx
  __int64 v6; // rdi
  __int64 v7; // rcx
  _UNICODE_STRING *PoolWithTag; // rdi
  _UNICODE_STRING *v9; // rcx
  _UNICODE_STRING *v10; // rbx
  __int64 v11; // r8
  int v12; // eax
  struct _FAST_MUTEX *v13; // rcx
  _QWORD *v14; // rdi
  int v15; // r8d
  __int64 v16; // rax
  __int64 v17; // rax
  const UNICODE_STRING *v18; // rsi
  PUNICODE_STRING v19; // r13
  const UNICODE_STRING *v20; // rdi
  PCUNICODE_STRING v21; // r12
  const UNICODE_STRING *v22; // r15
  __int64 v23; // rdx
  PUNICODE_STRING v24; // r14
  __int64 v25; // rbx
  size_t v26; // r8
  char *v27; // rbx
  unsigned int v28; // eax
  int started; // eax
  int v30; // eax
  __int64 v31; // rdi
  __int64 v32; // r8
  __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // r8
  bool v36; // zf
  __int64 v37; // r9
  __int64 v38; // rcx
  __int64 result; // rax
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // rcx
  int v43; // ecx
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r14
  int v47; // r14d
  const char *v48; // r8
  __int64 v49; // [rsp+20h] [rbp-118h]
  int v50; // [rsp+50h] [rbp-E8h]
  int v51[2]; // [rsp+58h] [rbp-E0h] BYREF
  char v52; // [rsp+60h] [rbp-D8h]
  bool v53; // [rsp+61h] [rbp-D7h]
  unsigned __int16 v54; // [rsp+64h] [rbp-D4h]
  PVOID v55; // [rsp+70h] [rbp-C8h]
  __int64 v56; // [rsp+78h] [rbp-C0h]
  PVOID P; // [rsp+80h] [rbp-B8h]
  PVOID v58; // [rsp+88h] [rbp-B0h]
  __int64 v59; // [rsp+90h] [rbp-A8h]
  PUNICODE_STRING DestinationString; // [rsp+98h] [rbp-A0h]
  PCUNICODE_STRING v61; // [rsp+A0h] [rbp-98h]
  PCUNICODE_STRING Source; // [rsp+A8h] [rbp-90h]
  PCUNICODE_STRING v63; // [rsp+B0h] [rbp-88h]
  PUNICODE_STRING Destination; // [rsp+B8h] [rbp-80h]
  __int64 v65; // [rsp+C0h] [rbp-78h]
  _BYTE v66[96]; // [rsp+D8h] [rbp-60h] BYREF
  char v69; // [rsp+150h] [rbp+18h]
  int v70; // [rsp+158h] [rbp+20h]

  v2 = a1;
  memset(v66, 0, 0x28uLL);
  *(_QWORD *)v51 = 0LL;
  v55 = 0LL;
  P = 0LL;
  v69 = 0;
  v54 = 0;
  v52 = 0;
  v58 = 0LL;
  v53 = 0;
  v3 = *(_QWORD *)(v2 + 6224);
  v56 = v3;
  v65 = v3;
  v59 = v3;
  v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v66, 1, 1);
  RmLive = NtfsInitializeIrpContext(0LL, 1, 0, (_SLIST_ENTRY ***)v51);
  v50 = RmLive;
  if ( !*(_QWORD *)v51 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = WPP_SF_sD(
                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                 0x18u,
                 v40,
                 (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeVolume",
                 RmLive);
    }
    if ( RmLive == -1073741801
      || (result = (unsigned int)(RmLive + 1073741697), (unsigned int)result <= 0x22)
      && (v41 = 0x408000001LL, _bittest64(&v41, result)) )
    {
      if ( TxfBreakOnHardError )
      {
        result = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 3);
      }
    }
    else if ( RmLive == -1072037845
           || RmLive == -1073741202
           || RmLive == -1073741435
           || RmLive == -1073741496
           || (result = (unsigned int)(RmLive + 1073741667), (unsigned int)result <= 0x23)
           && (v42 = 0x800000041LL, _bittest64(&v42, result))
           || (result = (unsigned int)(RmLive + 1073741811), (unsigned int)result <= 0x15)
           && (v43 = 2097219, _bittest(&v43, result))
           || RmLive == -2147483626
           || RmLive == -1072037841 )
    {
      if ( TxfBreakOnHardError )
      {
        result = (__int64)TxfData;
        ++*((_DWORD *)TxfData + 4);
      }
    }
    return result;
  }
  v6 = *(_QWORD *)v51;
  NtfsSetIrpContextVcb(*(__int64 *)v51, v2);
  NtfsUpdateIrpContextWithTopLevel(v7, v4);
  *(_DWORD *)(v6 + 8) |= 0x10001u;
  *(_DWORD *)(v6 + 396) |= 0x100000u;
  if ( (*(_DWORD *)(v2 + 24) & 0x100000) != 0 )
    goto LABEL_93;
  while ( 1 )
  {
    if ( TxfSkipStart || (dword_1C0090350 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2646739LL);
      RmLive = -1072103419;
      goto LABEL_43;
    }
    if ( RmLive == -1073741432 )
      NtfsCheckpointForLogFileFull(*(_QWORD *)v51);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x50uLL, 0x30667854u);
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    DestinationString = PoolWithTag;
    Destination = PoolWithTag + 1;
    v9 = PoolWithTag + 2;
    Source = PoolWithTag + 2;
    v10 = PoolWithTag + 3;
    v61 = PoolWithTag + 3;
    PoolWithTag += 4;
    v63 = PoolWithTag;
    RtlInitUnicodeString(v9, L"$TxfLog");
    RtlInitUnicodeString(v10, L"::TxfLog");
    RtlInitUnicodeString(PoolWithTag, L"::KtmLog");
    LOBYTE(v11) = 1;
    NtfsAcquireExclusiveVcb(*(_QWORD *)v51, v2, v11);
    v69 = 1;
    v12 = *(_DWORD *)(v2 + 4);
    if ( (v12 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2646784LL);
      RmLive = -1073741662;
      goto LABEL_43;
    }
    if ( *(_BYTE *)(v2 + 762) < 3u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 2646790LL);
      RmLive = -1073741156;
      goto LABEL_43;
    }
    if ( (v12 & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v32 = 2646802LL;
        goto LABEL_49;
      }
LABEL_50:
      RmLive = -1073741202;
LABEL_43:
      v50 = RmLive;
      goto LABEL_79;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 6232));
    v13 = (struct _FAST_MUTEX *)(v2 + 6232);
    if ( (*(_DWORD *)(v2 + 6412) & 1) != 0 )
    {
      ExReleaseFastMutexUnsafe(v13);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2646816LL);
      RmLive = -1073741790;
      goto LABEL_43;
    }
    ExReleaseFastMutexUnsafe(v13);
    v53 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
    if ( !v52 )
    {
      v14 = ExAllocatePoolWithTag((POOL_TYPE)17, 8uLL, 0x30667854u);
      v58 = v14;
      *v14 = 0LL;
      v15 = NtfsDeviceIoControl(*(_QWORD *)v51, *(_QWORD *)(v2 + 216), 5636152LL, 0LL, v14, 8, v14, 8, 0LL);
      if ( v15 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!*(_QWORD *)v51 || (*(_DWORD *)(*(_QWORD *)v51 + 12LL) & 0x100000) == 0) )
        {
          LODWORD(v49) = v15;
          WPP_SF_sDq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_49661cd1adf53793461a816bf71983db_Traceguids,
            (const struct _MCGEN_TRACE_CONTEXT *)"TxfInitializeVolume",
            v49,
            v2);
        }
      }
      else
      {
        v52 = 1;
        if ( (*v14 & 0x2000000000000000LL) != 0 )
          *(_DWORD *)(v2 + 6412) |= 4u;
      }
    }
    RmLive = v50;
    if ( v50 == -31 || (*(_DWORD *)(v3 + 136) & 0x1000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
      _InterlockedAdd((volatile signed __int32 *)(v2 + 252), 1u);
      ExReleaseResourceLite((PERESOURCE)(v2 + 2152));
      v33 = *(_QWORD *)v51;
      *(_DWORD *)(*(_QWORD *)v51 + 4LL) &= ~0x2000u;
      while ( 1 )
      {
        v34 = *(_QWORD *)(v33 + 112);
        if ( v34 == v33 + 112 )
          break;
        NtfsReleaseFcbEx(v33, v34 - 80, 0);
      }
      TxfShutdownRm(v33, v3, 0, 1, 0, 0LL);
      v50 = TxfResetRm(v33, v3, *(_QWORD *)(v2 + 32));
      LOBYTE(v35) = 1;
      NtfsAcquireExclusiveVcb(v33, v2, v35);
      v69 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 252));
      RmLive = v50;
      if ( v50 < 0 )
        goto LABEL_79;
      if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v32 = 2646958LL;
LABEL_49:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v32);
        }
        goto LABEL_50;
      }
    }
    if ( *(_QWORD *)(v2 + 6208)
      || (v16 = TxfInitializeTxfSystemDirectory(v51[0]), (*(_QWORD *)(v2 + 6208) = v16) != 0LL) )
    {
      if ( *(_QWORD *)(v2 + 6216)
        || (v17 = TxfInitializeTxfSystemDirectory(v51[0]), (*(_QWORD *)(v2 + 6216) = v17) != 0LL) )
      {
        if ( *(_DWORD *)(*(_QWORD *)v51 + 20LL) )
          NtfsCheckpointCurrentTransaction(*(__int64 *)v51);
        NtfsCleanupIrpContext(*(__int64 *)v51, 0);
        ExReleaseResourceLite((PERESOURCE)(v2 + 2152));
        v18 = (const UNICODE_STRING *)(v2 + 7776);
        v19 = DestinationString;
        v20 = v61;
        v21 = Source;
        DestinationString->MaximumLength = Source->Length + *(_WORD *)(v2 + 7776) + v61->Length + 58;
        v22 = v63;
        v23 = (unsigned __int16)(v21->Length + *(_WORD *)(v2 + 7776) + v63->Length + 58);
        v24 = Destination;
        Destination->MaximumLength = v23;
        v25 = v23 + ((v19->MaximumLength + 1LL) & 0xFFFFFFFELL);
        v55 = ExAllocatePoolWithTag((POOL_TYPE)17, v25 + 48, 0x73667854u);
        v26 = v25 + 48;
        v27 = (char *)v55;
        memset(v55, 0, v26);
        v19->Buffer = (PWCH)(v27 + 44);
        RtlCopyUnicodeString(v19, v18);
        RtlAppendUnicodeToString(v19, L"\\");
        RtlAppendUnicodeStringToString(v19, &NtfsExtendName);
        RtlAppendUnicodeToString(v19, L"\\");
        RtlAppendUnicodeStringToString(v19, &NtfsTxfRmMetadataName);
        RtlAppendUnicodeToString(v19, L"\\");
        RtlAppendUnicodeStringToString(v19, &NtfsTxfLogName);
        RtlAppendUnicodeToString(v19, L"\\");
        RtlAppendUnicodeStringToString(v19, v21);
        RtlAppendUnicodeStringToString(v19, v20);
        v28 = ((v19->Length + 1) & 0xFFFFFFFE) + 48;
        *((_DWORD *)v27 + 8) = v28;
        v24->Buffer = (PWCH)&v27[v28];
        RtlCopyUnicodeString(v24, v18);
        RtlAppendUnicodeToString(v24, L"\\");
        RtlAppendUnicodeStringToString(v24, &NtfsExtendName);
        RtlAppendUnicodeToString(v24, L"\\");
        RtlAppendUnicodeStringToString(v24, &NtfsTxfRmMetadataName);
        RtlAppendUnicodeToString(v24, L"\\");
        RtlAppendUnicodeStringToString(v24, &NtfsTxfLogName);
        RtlAppendUnicodeToString(v24, L"\\");
        RtlAppendUnicodeStringToString(v24, v21);
        RtlAppendUnicodeStringToString(v24, v22);
        *((_WORD *)v27 + 20) = v19->Length;
        *((_WORD *)v27 + 18) = v24->Length;
        *((_WORD *)v27 + 19) = 1;
        *(_DWORD *)v27 |= 0x400u;
        *(_DWORD *)v27 |= 0x200u;
        v2 = a1;
        NtfsAcquireSharedVcb(*(__int64 *)v51, a1, 1);
        v69 = 1;
        if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2647126LL);
          RmLive = -1073741202;
          goto LABEL_71;
        }
        started = TxfStartRm(v51[0]);
        RmLive = started;
        v50 = started;
        if ( started < 0 )
          goto LABEL_72;
        if ( TxfSkipRecovery )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2647148LL);
          RmLive = -1072103419;
LABEL_71:
          v50 = RmLive;
LABEL_72:
          v3 = v56;
          goto LABEL_79;
        }
        if ( started && started != 1075380277 )
          goto LABEL_72;
        v3 = v56;
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v56 + 132), 4, 4) != 1 )
          goto LABEL_28;
        v30 = *(_DWORD *)(v3 + 128);
        if ( (v30 & 8) == 0 )
        {
          TxfCleanTxfDir(v51[0]);
          v30 = *(_DWORD *)(v65 + 128);
        }
        *(_DWORD *)(v3 + 128) = v30 | 8;
        v31 = *(_QWORD *)v51;
        NtfsPurgeFileRecordCache(*(__int64 *)v51);
        *(_DWORD *)(v31 + 4) |= 0x200u;
        RmLive = TxfRollforwardRedo(v3, 0LL, 0LL);
        *(_DWORD *)(v31 + 4) &= ~0x200u;
        if ( RmLive == 1075380276 )
          RmLive = 0;
        v50 = RmLive;
        if ( !RmLive )
        {
          NtfsPurgeFileRecordCache(v31);
          *(_DWORD *)(v31 + 4) |= 0x200u;
          RmLive = TxfRollforwardUndo(v3);
          *(_DWORD *)(v31 + 4) &= ~0x200u;
          if ( RmLive == 1075380276 )
            RmLive = 0;
          v50 = RmLive;
          if ( !RmLive )
          {
            *(_DWORD *)(v3 + 128) &= ~2u;
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 3 )
            {
LABEL_28:
              RmLive = v50;
              goto LABEL_79;
            }
            RmLive = TxfMakeRmLive(v51[0]);
            v50 = RmLive;
          }
        }
      }
    }
LABEL_79:
    if ( P )
    {
      ExFreePoolWithTag(P, 0);
      P = 0LL;
    }
    if ( v58 )
    {
      ExFreePoolWithTag(v58, 0);
      v58 = 0LL;
    }
    if ( v55 )
    {
      ExFreePoolWithTag(v55, 0);
      v55 = 0LL;
    }
    if ( v69 )
    {
      ExReleaseResourceLite((PERESOURCE)(v2 + 2152));
      v69 = 0;
    }
    if ( !RmLive || RmLive == -1073741156 || RmLive == -1073741202 )
      goto LABEL_88;
    v36 = RmLive == -1073741432;
    if ( RmLive != -1073741432 )
      break;
LABEL_89:
    v2 = a1;
    if ( !v36 && RmLive != -1073741608 && RmLive != -31 )
      goto LABEL_92;
  }
  v44 = (unsigned int)(RmLive + 1073741662);
  if ( (unsigned int)v44 <= 0x36 && (v45 = 0x40000002000001LL, _bittest64(&v45, v44))
    || RmLive == -1072103419
    || (v70 = RmLive,
        v46 = *(_QWORD *)v51,
        RmLive = TxfConvertRmStartFailureStatusCode(*(__int64 *)v51, v3, RmLive),
        v50 = RmLive,
        RmLive != -31)
    || (++v54, v54 <= 3u) )
  {
LABEL_88:
    v36 = RmLive == -1073741432;
    goto LABEL_89;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || v46 && (*(_DWORD *)(v46 + 12) & 0x100000) != 0 )
  {
    v47 = v70;
  }
  else
  {
    v47 = v70;
    WPP_SF_sqdD(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v50 = v47;
LABEL_92:
  v2 = a1;
LABEL_93:
  _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
  if ( v53 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!*(_QWORD *)v51 || (*(_DWORD *)(*(_QWORD *)v51 + 12LL) & 0x100000) == 0) )
    {
      v48 = "Succeeded";
      if ( v50 < 0 )
        v48 = "FAILED";
      WPP_SF_ssq_guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), (unsigned int)v50, (__int64)v48, v37, (__int64)v48);
    }
    NtfsAcquireExclusiveVcb(*(_QWORD *)v51, v2, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 252));
    NtfsReleaseVcbCheckDelete(*(__int64 *)v51, v2);
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((char *)v3);
    NtfsAcquireExclusiveVcb(*(_QWORD *)v51, v2, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 252));
    NtfsReleaseVcbCheckDelete(*(__int64 *)v51, v2);
  }
  v38 = *(_QWORD *)v51;
  *(_DWORD *)(*(_QWORD *)v51 + 8LL) &= ~0x10000u;
  return (__int64)NtfsCleanupIrpContext(v38, 0);
}
