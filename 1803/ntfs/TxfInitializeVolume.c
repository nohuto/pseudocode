/*
 * XREFs of TxfInitializeVolume @ 0x1C014914C
 * Callers:
 *     TxfRmRestartWorkItemRoutine @ 0x1C004DB70 (TxfRmRestartWorkItemRoutine.c)
 *     NtfsFsdFileSystemControl @ 0x1C00CD590 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonFileSystemControl @ 0x1C0114E78 (NtfsCommonFileSystemControl.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C000B7BC (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000B968 (NtfsPurgeFileRecordCache.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A2D0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeIrpContext @ 0x1C001A370 (NtfsInitializeIrpContext.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A620 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C001A9C0 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EA2C (NtfsExceptionFilter.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C00281FC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     TxfConvertRmStartFailureStatusCode @ 0x1C004C98C (TxfConvertRmStartFailureStatusCode.c)
 *     WPP_SF_sD @ 0x1C004E708 (WPP_SF_sD.c)
 *     WPP_SF_sDDq @ 0x1C004E788 (WPP_SF_sDDq.c)
 *     WPP_SF_sDq @ 0x1C004E7FC (WPP_SF_sDq.c)
 *     WPP_SF_sqdD @ 0x1C004EC98 (WPP_SF_sqdD.c)
 *     WPP_SF_ssq_guid_D @ 0x1C004ED1C (WPP_SF_ssq_guid_D.c)
 *     TxfResetRm @ 0x1C0050B14 (TxfResetRm.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00C0F40 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsAcquireSharedVcb @ 0x1C00CBC9C (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C011963C (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownRm @ 0x1C01288E0 (TxfShutdownRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C013B6B8 (TxfDeleteTxfRmcb.c)
 *     NtfsDeviceIoControl @ 0x1C0140408 (NtfsDeviceIoControl.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0148DFC (TxfInitializeTxfSystemDirectory.c)
 *     TxfMakeRmLive @ 0x1C014E2EC (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C014FEA4 (TxfStartRm.c)
 *     TxfRollforwardUndo @ 0x1C016356C (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0164438 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01667FC (TxfCleanTxfDir.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01D8BB8 (NtfsCheckpointForLogFileFull.c)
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
  int v11; // eax
  struct _FAST_MUTEX *v12; // rcx
  unsigned __int64 v13; // r8
  _QWORD *v14; // rdi
  int v15; // eax
  const UNICODE_STRING *v16; // rax
  __int64 v17; // rax
  const UNICODE_STRING *v18; // rsi
  PUNICODE_STRING v19; // r13
  const UNICODE_STRING *v20; // rdi
  PCUNICODE_STRING v21; // r12
  const UNICODE_STRING *v22; // r15
  int v23; // edx
  PUNICODE_STRING v24; // r14
  unsigned int v25; // ebx
  size_t v26; // r8
  char *v27; // rbx
  unsigned int v28; // eax
  int started; // eax
  int v30; // eax
  __int64 v31; // rdi
  __int64 v32; // r8
  __int64 v33; // rbx
  __int64 v34; // rdx
  bool v35; // zf
  _DWORD *v36; // r8
  __int64 v37; // r9
  volatile signed __int32 *v38; // rdi
  volatile signed __int32 *v39; // r12
  __int64 v40; // rbx
  __int64 result; // rax
  __int64 v42; // r8
  __int64 v43; // rcx
  __int64 v44; // rcx
  int v45; // ecx
  unsigned __int64 v46; // rax
  __int64 v47; // rcx
  __int64 v48; // r14
  int v49; // r14d
  const char *v50; // r8
  __int64 v51; // [rsp+20h] [rbp-138h]
  int v52; // [rsp+50h] [rbp-108h]
  int v53[2]; // [rsp+58h] [rbp-100h] BYREF
  char v54; // [rsp+60h] [rbp-F8h]
  bool v55; // [rsp+61h] [rbp-F7h]
  unsigned __int16 v56; // [rsp+64h] [rbp-F4h]
  PVOID v57; // [rsp+70h] [rbp-E8h]
  __int64 v58; // [rsp+78h] [rbp-E0h]
  PVOID P; // [rsp+80h] [rbp-D8h]
  PVOID v60; // [rsp+88h] [rbp-D0h]
  __int64 v61; // [rsp+90h] [rbp-C8h]
  unsigned int v62; // [rsp+98h] [rbp-C0h]
  PUNICODE_STRING DestinationString; // [rsp+A0h] [rbp-B8h]
  PCUNICODE_STRING v64; // [rsp+A8h] [rbp-B0h]
  PCUNICODE_STRING Source; // [rsp+B0h] [rbp-A8h]
  PCUNICODE_STRING v66; // [rsp+B8h] [rbp-A0h]
  PUNICODE_STRING Destination; // [rsp+C0h] [rbp-98h]
  __int64 v68; // [rsp+C8h] [rbp-90h]
  __int64 v69; // [rsp+D0h] [rbp-88h]
  __int64 v70; // [rsp+D8h] [rbp-80h]
  _BYTE v71[104]; // [rsp+F0h] [rbp-68h] BYREF
  char v74; // [rsp+170h] [rbp+18h]
  int v75; // [rsp+178h] [rbp+20h]

  v2 = a1;
  v70 = a1;
  v69 = a1;
  memset(v71, 0, 0x28uLL);
  *(_QWORD *)v53 = 0LL;
  v57 = 0LL;
  P = 0LL;
  v74 = 0;
  v56 = 0;
  v54 = 0;
  v60 = 0LL;
  v55 = 0;
  v3 = *(_QWORD *)(v2 + 5944);
  v58 = v3;
  v68 = v3;
  v61 = v3;
  v4 = NtfsInitializeTopLevelIrp((__int64)v71, 1, 1);
  RmLive = NtfsInitializeIrpContext(0LL, 1, 0, (_SLIST_ENTRY ***)v53);
  v52 = RmLive;
  if ( !*(_QWORD *)v53 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
    KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
    result = (__int64)&WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
    {
      result = WPP_SF_sD(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x18u, v42, "TxfInitializeVolume", RmLive);
    }
    if ( RmLive == -1073741801
      || (result = (unsigned int)(RmLive + 1073741697), (unsigned int)result <= 0x22)
      && (v43 = 0x408000001LL, _bittest64(&v43, result)) )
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
           && (v44 = 0x800000041LL, _bittest64(&v44, result))
           || (result = (unsigned int)(RmLive + 1073741811), (unsigned int)result <= 0x15)
           && (v45 = 2097219, _bittest(&v45, result))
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
  v6 = *(_QWORD *)v53;
  NtfsSetIrpContextVcb(*(__int64 *)v53, v2);
  NtfsUpdateIrpContextWithTopLevel(v7, v4);
  *(_DWORD *)(v6 + 8) |= 0x10001u;
  *(_DWORD *)(v6 + 396) |= 0x100000u;
  if ( (*(_DWORD *)(v2 + 24) & 0x100000) != 0 )
    goto LABEL_93;
  while ( 1 )
  {
    if ( TxfSkipStart || (dword_1C0087210 & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2646662LL);
      RmLive = -1072103419;
      goto LABEL_43;
    }
    if ( RmLive == -1073741432 )
      NtfsCheckpointForLogFileFull(*(_QWORD *)v53);
    PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x50uLL, 0x30667854u);
    P = PoolWithTag;
    memset(PoolWithTag, 0, 0x50uLL);
    DestinationString = PoolWithTag;
    Destination = PoolWithTag + 1;
    v9 = PoolWithTag + 2;
    Source = PoolWithTag + 2;
    v10 = PoolWithTag + 3;
    v64 = PoolWithTag + 3;
    PoolWithTag += 4;
    v66 = PoolWithTag;
    RtlInitUnicodeString(v9, L"$TxfLog");
    RtlInitUnicodeString(v10, L"::TxfLog");
    RtlInitUnicodeString(PoolWithTag, L"::KtmLog");
    NtfsAcquireExclusiveVcb(*(__int64 *)v53, v2, 1);
    v74 = 1;
    v11 = *(_DWORD *)(v2 + 4);
    if ( (v11 & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225634LL, 2646707LL);
      RmLive = -1073741662;
      goto LABEL_43;
    }
    if ( *(_BYTE *)(v2 + 762) < 3u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221226140LL, 2646713LL);
      RmLive = -1073741156;
      goto LABEL_43;
    }
    if ( (v11 & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v32 = 2646725LL;
        goto LABEL_49;
      }
LABEL_50:
      RmLive = -1073741202;
LABEL_43:
      v52 = RmLive;
      goto LABEL_79;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v2 + 5952));
    v12 = (struct _FAST_MUTEX *)(v2 + 5952);
    if ( (*(_DWORD *)(v2 + 6132) & 1) != 0 )
    {
      ExReleaseFastMutexUnsafe(v12);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 2646739LL);
      RmLive = -1073741790;
      goto LABEL_43;
    }
    ExReleaseFastMutexUnsafe(v12);
    v55 = (*(_DWORD *)(v3 + 136) & 0x80000) != 0;
    _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFF7FFFF);
    if ( !v54 )
    {
      v14 = ExAllocatePoolWithTag((POOL_TYPE)17, 8uLL, 0x30667854u);
      v60 = v14;
      *v14 = 0LL;
      v15 = NtfsDeviceIoControl(*(__int64 *)v53, *(_DEVICE_OBJECT **)(v2 + 216), 0x560038u, 0, v14, 8u, v14, 8u, 0LL);
      v13 = (unsigned int)v15;
      if ( v15 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!*(_QWORD *)v53 || (*(_DWORD *)(*(_QWORD *)v53 + 12LL) & 0x100000) == 0) )
        {
          LODWORD(v51) = v15;
          WPP_SF_sDq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x19u,
            (__int64)&WPP_7b7048e2e12530e9e58ee7f810a7f106_Traceguids,
            "TxfInitializeVolume",
            v51,
            v2);
        }
      }
      else
      {
        v54 = 1;
        if ( (*v14 & 0x2000000000000000LL) != 0 )
          *(_DWORD *)(v2 + 6132) |= 4u;
      }
    }
    RmLive = v52;
    if ( v52 == -31 || (*(_DWORD *)(v3 + 136) & 0x1000000) != 0 )
    {
      _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFEFFFFFF);
      _InterlockedAdd((volatile signed __int32 *)(v2 + 252), 1u);
      ExReleaseResourceLite((PERESOURCE)(v2 + 2152));
      v33 = *(_QWORD *)v53;
      *(_DWORD *)(*(_QWORD *)v53 + 4LL) &= ~0x2000u;
      while ( 1 )
      {
        v34 = *(_QWORD *)(v33 + 112);
        if ( v34 == v33 + 112 )
          break;
        NtfsReleaseFcbEx(v33, v34 - 72, 0);
      }
      TxfShutdownRm(v33, v3, 0, 1, 0, 0LL);
      v52 = TxfResetRm(v33, v3, *(_QWORD *)(v2 + 32));
      NtfsAcquireExclusiveVcb(v33, v2, 1);
      v74 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v2 + 252));
      RmLive = v52;
      if ( v52 < 0 )
        goto LABEL_79;
      if ( (*(_DWORD *)(v2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v32 = 2646881LL;
LABEL_49:
          NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v32);
        }
        goto LABEL_50;
      }
    }
    v16 = *(const UNICODE_STRING **)(v2 + 5928);
    if ( v16
      || (v16 = (const UNICODE_STRING *)TxfInitializeTxfSystemDirectory(
                                          *(__int64 *)v53,
                                          v2,
                                          *(const UNICODE_STRING **)(v2 + 96),
                                          &NtfsTxfRmMetadataName),
          (*(_QWORD *)(v2 + 5928) = v16) != 0LL) )
    {
      if ( *(_QWORD *)(v2 + 5936)
        || (v17 = TxfInitializeTxfSystemDirectory(*(__int64 *)v53, v2, v16, &NtfsTxfLogName),
            (*(_QWORD *)(v2 + 5936) = v17) != 0LL) )
      {
        if ( *(_DWORD *)(*(_QWORD *)v53 + 24LL) )
          NtfsCheckpointCurrentTransaction(*(__int64 *)v53);
        NtfsCleanupIrpContext(*(__int64 *)v53, 0, (_DWORD *)v13);
        ExReleaseResourceLite((PERESOURCE)(v2 + 2152));
        v18 = (const UNICODE_STRING *)(v2 + 7496);
        v19 = DestinationString;
        v20 = v64;
        v21 = Source;
        DestinationString->MaximumLength = Source->Length + *(_WORD *)(v2 + 7496) + v64->Length + 58;
        v22 = v66;
        v23 = (unsigned __int16)(v21->Length + *(_WORD *)(v2 + 7496) + v66->Length + 58);
        v24 = Destination;
        Destination->MaximumLength = v23;
        v62 = v23 + ((v19->MaximumLength + 1) & 0xFFFFFFFE) + 48;
        v25 = v62;
        v57 = ExAllocatePoolWithTag((POOL_TYPE)17, v62, 0x73667854u);
        v26 = v25;
        v27 = (char *)v57;
        memset(v57, 0, v26);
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
        NtfsAcquireSharedVcb(*(__int64 *)v53, a1, 1);
        v74 = 1;
        if ( (*(_DWORD *)(a1 + 4) & 0x8000823) != 1 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2647049LL);
          RmLive = -1073741202;
          goto LABEL_71;
        }
        started = TxfStartRm(v53[0]);
        RmLive = started;
        v52 = started;
        if ( started < 0 )
          goto LABEL_72;
        if ( TxfSkipRecovery )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2647071LL);
          RmLive = -1072103419;
LABEL_71:
          v52 = RmLive;
LABEL_72:
          v3 = v58;
          goto LABEL_79;
        }
        if ( started && started != 1075380277 )
          goto LABEL_72;
        v3 = v58;
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v58 + 132), 4, 4) != 1 )
          goto LABEL_28;
        v30 = *(_DWORD *)(v3 + 128);
        if ( (v30 & 8) == 0 )
        {
          TxfCleanTxfDir(v53[0]);
          v30 = *(_DWORD *)(v68 + 128);
        }
        *(_DWORD *)(v3 + 128) = v30 | 8;
        v31 = *(_QWORD *)v53;
        NtfsPurgeFileRecordCache(*(__int64 *)v53);
        *(_DWORD *)(v31 + 4) |= 0x200u;
        RmLive = TxfRollforwardRedo(v3, 0LL, 0LL);
        *(_DWORD *)(v31 + 4) &= ~0x200u;
        if ( RmLive == 1075380276 )
          RmLive = 0;
        v52 = RmLive;
        if ( !RmLive )
        {
          NtfsPurgeFileRecordCache(v31);
          *(_DWORD *)(v31 + 4) |= 0x200u;
          RmLive = TxfRollforwardUndo(v3);
          *(_DWORD *)(v31 + 4) &= ~0x200u;
          if ( RmLive == 1075380276 )
            RmLive = 0;
          v52 = RmLive;
          if ( !RmLive )
          {
            *(_DWORD *)(v3 + 128) &= ~2u;
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4) == 3 )
            {
LABEL_28:
              RmLive = v52;
              goto LABEL_79;
            }
            RmLive = TxfMakeRmLive(v53[0]);
            v52 = RmLive;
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
    if ( v60 )
    {
      ExFreePoolWithTag(v60, 0);
      v60 = 0LL;
    }
    if ( v57 )
    {
      ExFreePoolWithTag(v57, 0);
      v57 = 0LL;
    }
    if ( v74 )
    {
      ExReleaseResourceLite((PERESOURCE)(v2 + 2152));
      v74 = 0;
    }
    if ( !RmLive || RmLive == -1073741156 || RmLive == -1073741202 )
      goto LABEL_88;
    v35 = RmLive == -1073741432;
    if ( RmLive != -1073741432 )
      break;
LABEL_89:
    v2 = a1;
    if ( !v35 && RmLive != -1073741608 && RmLive != -31 )
      goto LABEL_92;
  }
  v46 = (unsigned int)(RmLive + 1073741662);
  if ( (unsigned int)v46 <= 0x36 && (v47 = 0x40000002000001LL, _bittest64(&v47, v46))
    || RmLive == -1072103419
    || (v75 = RmLive,
        v48 = *(_QWORD *)v53,
        RmLive = TxfConvertRmStartFailureStatusCode(*(__int64 *)v53, v3, RmLive),
        v52 = RmLive,
        RmLive != -31)
    || (++v56, v56 <= 3u) )
  {
LABEL_88:
    v35 = RmLive == -1073741432;
    goto LABEL_89;
  }
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || v48 && (*(_DWORD *)(v48 + 12) & 0x100000) != 0 )
  {
    v49 = v75;
  }
  else
  {
    v49 = v75;
    WPP_SF_sqdD(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  v52 = v49;
LABEL_92:
  v2 = a1;
LABEL_93:
  _InterlockedAnd((volatile signed __int32 *)(v3 + 136), 0xFFFFBFFF);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(v3 + 24) + 1280LL), 0, 0);
  if ( v55 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!*(_QWORD *)v53 || (*(_DWORD *)(*(_QWORD *)v53 + 12LL) & 0x100000) == 0) )
    {
      v50 = "Succeeded";
      if ( v52 < 0 )
        v50 = "FAILED";
      WPP_SF_ssq_guid_D(*((_QWORD *)WPP_GLOBAL_Control + 3), (unsigned int)v52, (__int64)v50, v37, (__int64)v50);
    }
    NtfsAcquireExclusiveVcb(*(__int64 *)v53, v2, 0);
    v38 = (volatile signed __int32 *)(v2 + 260);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 260));
    v39 = (volatile signed __int32 *)(v2 + 252);
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 252));
    v40 = *(_QWORD *)v53;
    NtfsReleaseVcbCheckDelete(*(__int64 *)v53, v2);
  }
  else
  {
    v38 = (volatile signed __int32 *)(v69 + 260);
    v39 = (volatile signed __int32 *)(v70 + 252);
    v40 = *(_QWORD *)v53;
  }
  if ( a2 )
  {
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 24) + 912LL));
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 48));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 64), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb((char *)v3);
    NtfsAcquireExclusiveVcb(*(__int64 *)v53, v2, 0);
    _InterlockedDecrement(v38);
    _InterlockedDecrement(v39);
    v40 = *(_QWORD *)v53;
    NtfsReleaseVcbCheckDelete(*(__int64 *)v53, v2);
  }
  *(_DWORD *)(v40 + 8) &= ~0x10000u;
  return (__int64)NtfsCleanupIrpContext(v40, 0, v36);
}
